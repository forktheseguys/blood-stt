#!/usr/bin/env python3
# SPDX-License-Identifier: Apache-2.0
"""Talks with blood-stt as an app does, at the speed of the voice, and prints each line with its time.

    python3 examples/talk.py <blood-stt> <recognizer> <silero_vad> <tinylid> <language> <voice.wav> [who=<model>]

The WAV has one channel of 16 bits at 16,000 samples a second. Nothing to install but Python.
"""
import struct, subprocess, sys, threading, time, wave


def message(to, kind, body=b""):
    to.write(kind + struct.pack("<I", len(body)) + body)
    to.flush()


def main():
    program, recognizer, vad, lid, language, voice, *who = sys.argv[1:]
    with wave.open(voice) as w:
        if (w.getnchannels(), w.getsampwidth(), w.getframerate()) != (1, 2, 16000):
            sys.exit("One channel of 16 bits at 16,000 samples a second is needed.")
        sound = w.readframes(w.getnframes())
    ears = subprocess.Popen([program, recognizer, vad, lid, *who], stdin=subprocess.PIPE, stdout=subprocess.PIPE)
    ready = ears.stdout.readline().decode().strip()
    print(ready)
    if '"ready"' not in ready:
        sys.exit(1)
    began = time.monotonic()

    def speak():
        message(ears.stdin, b"v", struct.pack("<I", 1) + language.encode())
        # A tenth of a second each time, once it has been said.
        for i, at in enumerate(range(0, len(sound), 3200)):
            time.sleep(max(0, began + (i + 1) * 0.1 - time.monotonic()))
            message(ears.stdin, b"s", sound[at : at + 3200])
        message(ears.stdin, b"e")
        ears.stdin.close()

    threading.Thread(target=speak, daemon=True).start()
    for line in ears.stdout:
        print(f"{time.monotonic() - began:6.2f} s  {line.decode().strip()}", flush=True)
    sys.exit(ears.wait())


main()
