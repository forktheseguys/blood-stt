// A graphics card that is not there: the names ears/card.blood calls Metal by, with the kernels run on the
// processor, thread by thread. To check on Linux what a Mac would compute; far too slow for anything else.
// SPDX-License-Identifier: Apache-2.0
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <thread>
#include <vector>
#include "kernels.metal"
#undef thread

thread_local uint lane_now, group_now;
namespace metal { thread_local Left left_by[8]; thread_local unsigned char turn_of[64]; }
typedef void (*Run)(ARGS);
struct Known { const char* name; Run run; uint threads; bool meets; };
#define K(n, t, m) { #n, n, t, m }
// The steps for each kind of weights, which ears_metal writes only for the kinds of the file.
#define KIND(n, W) kernel void product_##n(ARGS) { product<W, half, false>(p, a, b, c, s, g, i); } kernel void few_##n(ARGS) { few<W>(p, a, b, c, s, g, i); } kernel void piece_##n(ARGS) { piece<W>(p, a, b, c, s, g, i); }
KIND(bytes, Bytes) KIND(fours, Fours) KIND(fives, Fives) KIND(sixes, Sixes) KIND(halves, Halves) KIND(old_fours, OldFours) KIND(tilted_fours, TiltedFours) KIND(old_fives, OldFives) KIND(tilted_fives, TiltedFives)
kernel void few_whole(ARGS) { few<Whole>(p, a, b, c, s, g, i); }
kernel void piece_whole(ARGS) { piece<Whole>(p, a, b, c, s, g, i); }
#define KS(n) K(product_##n, 32, true), K(few_##n, 32, true), K(piece_##n, 256, false)
static const Known known[] = { K(product_floats, 32, true), K(norm, 32, true), K(sized, 32, true), K(turn, 32, true), K(share, 32, true), K(apart, 32, true), K(swish, 256, false), K(add, 256, false), K(gate, 256, false),
    K(along, 256, false), K(first, 256, false), K(second, 256, false), K(turned, 256, false), K(spread, 256, false), K(flow_slim, 32, true), K(flow_wide, 32, true), K(flow_middle, 32, true), KS(bytes), KS(fours), KS(fives), KS(sixes), KS(halves), KS(whole), KS(old_fours),
    KS(tilted_fours), KS(old_fives), KS(tilted_fives), K(lay, 256, false), K(look_back, 256, true), K(look_sound, 256, true), K(look_back_wide, 256, true), K(look_sound_wide, 256, true), K(squeeze, 32, true),
    K(pick, 256, true), K(taken, 32, true) };

// The threads of one group take turns, each until it has to wait for the others.
extern "C" void turn_to(void** from, void* to);
asm(R"(
.globl turn_to
turn_to:
  pushq %rbp; pushq %rbx; pushq %r12; pushq %r13; pushq %r14; pushq %r15
  movq %rsp, (%rdi)
  movq %rsi, %rsp
  popq %r15; popq %r14; popq %r13; popq %r12; popq %rbx; popq %rbp
  ret
)");
struct Group { const Known* k; const Job* p; const uchar* a; const float* b; float* c; const float* s; uint3 g; };
static const size_t STACK = 32768;
static thread_local struct {
    char* stacks = nullptr; void* sp[256]; void* home; bool over[256]; uint n, left; Group w; float l[3072]; float met[2][256]; uint times[256];
} now;
static void next() {
    const uint from = lane_now;
    uint to = from;
    do to = (to + 1) % now.n; while (now.over[to] && to != from);
    if (to == from) return;
    lane_now = to;
    turn_to(&now.sp[from], now.sp[to]);
}
void pause_here() { next(); }
float gathered(float v, bool sum) {
    const uint i = lane_now, t = now.times[i]++ % 2;
    now.met[t][i] = v;
    next();
    float o = now.met[t][i / 32 * 32];
    for (uint j = 1; j < 32; j++) { const float x = now.met[t][i / 32 * 32 + j]; o = sum ? o + x : std::max(o, x); }
    return o;
}
float swapped(float v, uint by) {
    const uint i = lane_now, t = now.times[i]++ % 2;
    now.met[t][i] = v;
    next();
    return now.met[t][i ^ by];
}
static void body() {
    const Group& w = now.w;
    w.k->run(*w.p, w.a, w.b, w.c, w.s, now.l, w.g, lane_now, lane_now / 32);
    now.over[lane_now] = true;
    void* none;
    if (--now.left == 0) turn_to(&none, now.home);
    next();
    abort();
}
static void group(const Group& w) {
    if (!w.k->meets) { for (uint i = 0; i < w.k->threads; i++) { lane_now = i; w.k->run(*w.p, w.a, w.b, w.c, w.s, now.l, w.g, i, i / 32); } return; }
    if (!now.stacks) now.stacks = (char*)aligned_alloc(64, STACK * 256);
    now.n = now.left = w.k->threads; now.w = w;
    for (uint i = 0; i < now.n; i++) {
        void** sp = (void**)(now.stacks + STACK * (i + 1) - 64);
        *--sp = nullptr; *--sp = (void*)body;
        for (int j = 0; j < 6; j++) *--sp = nullptr;
        now.sp[i] = sp; now.over[i] = false; now.times[i] = 0;
    }
    for (float& x : now.l) x = NAN;
    lane_now = 0;
    turn_to(&now.home, now.sp[0]);
}

struct Thing { int kind; const Known* k; std::string text; char* at; size_t n; bool own; };
struct Slot { Thing* b; size_t at; };
static thread_local struct { const Known* k; Job p; Slot b[5]; size_t room; } told;
static void refuse(const char* why, const char* what) { fprintf(stderr, "fake card: %s %s\n", why, what); abort(); }
static void run(const uint64_t* groups, const uint64_t* threads) {
    if (threads[0] != told.k->threads || threads[1] != 1 || threads[2] != 1) refuse("wrong size of group for", told.k->name);
    const uint64_t all = groups[0] * groups[1] * groups[2];
    if (!all) refuse("nothing to do in", told.k->name);
    std::atomic<uint64_t> at{0};
    const Known* k = told.k; const Job p = told.p;
    char* at_[5];
    for (int i = 1; i < 5; i++) { if (told.b[i].at % 4 || told.b[i].at >= told.b[i].b->n) refuse("bad offset in", k->name); at_[i] = told.b[i].b->at + told.b[i].at; }
    auto work = [&] { for (uint64_t i; (i = at++) < all;) group({ k, &p, (uchar*)at_[1], (float*)at_[2], (float*)at_[3], (float*)at_[4], { uint(i % groups[0]), uint(i / groups[0] % groups[1]), uint(i / groups[0] / groups[1]) } }); free(now.stacks); now.stacks = nullptr; };
    std::vector<std::thread> ts;
    for (int i = 0; i < 4; i++) ts.emplace_back(work);
    for (auto& t : ts) t.join();
}

extern "C" {
void* MTLCreateSystemDefaultDevice() { return new Thing{ 1 }; }
void* card_getClass(const char*) { return new Thing{ 2 }; }
const char* card_name(const char* n) { return n; }
void* card_autoreleasePoolPush() { return (void*)1; }
void card_autoreleasePoolPop(void*) {}
uint64_t card_msgSend(Thing* o, const char* s, uint64_t a, uint64_t b, uint64_t c, uint64_t) {
    const std::string n = s;
    auto is = [&](const char* x) { return n == x; };
    if (is("supportsFamily:")) return 1;
    if (is("newCommandQueue") || is("alloc") || is("commandBuffer") || is("computeCommandEncoderWithDispatchType:")) return (uint64_t)new Thing{ 3 };
    if (is("initWithBytes:length:encoding:")) { o->text = std::string((char*)a, b); return (uint64_t)o; }
    if (is("newLibraryWithSource:options:error:")) return (uint64_t)new Thing{ 4 };
    if (is("newFunctionWithName:")) { for (auto& k : known) if (((Thing*)a)->text == k.name) return (uint64_t)new Thing{ 5, &k }; refuse("no kernel", ((Thing*)a)->text.c_str()); }
    if (is("newComputePipelineStateWithFunction:error:")) return (uint64_t)new Thing{ 6, ((Thing*)a)->k };
    if (is("newBufferWithBytesNoCopy:length:options:deallocator:")) return (uint64_t)new Thing{ 7, nullptr, "", (char*)a, b, false };
    if (is("newBufferWithBytes:length:options:")) { char* m = (char*)malloc(b); memcpy(m, (void*)a, b); return (uint64_t)new Thing{ 7, nullptr, "", m, b, true }; }
    if (is("newBufferWithLength:options:")) { char* m = (char*)malloc(a); memset(m, 0xff, a); return (uint64_t)new Thing{ 7, nullptr, "", m, a, true }; }
    if (is("setComputePipelineState:")) { told.k = ((Thing*)a)->k; return 0; }
    if (is("setBytes:length:atIndex:")) { if (b != sizeof(Job) || c) refuse("wrong", s); memcpy(&told.p, (void*)a, b); return 0; }
    if (is("setBuffer:offset:atIndex:")) { if (c < 1 || c > 4) refuse("wrong", s); told.b[c] = { (Thing*)a, b }; return 0; }
    if (is("setThreadgroupMemoryLength:atIndex:")) { if (a != 12288 || b) refuse("wrong", s); return 0; }
    if (is("dispatchThreadgroups:threadsPerThreadgroup:")) { run((uint64_t*)a, (uint64_t*)b); return 0; }
    if (is("memoryBarrierWithScope:") || is("endEncoding") || is("commit") || is("waitUntilCompleted")) return 0;
    if (is("status")) return getenv("CARD_FAILS") ? 5 : 4; // to see what follows when it does
    if (is("contents")) return (uint64_t)o->at;
    if (is("release")) { if (o->kind == 7 && o->own) free(o->at); delete o; return 0; }
    refuse("does not know", s);
    return 0;
}
}
