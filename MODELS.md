# The models it runs

A model is one file that you choose and download. blood-stt tells by itself what it is. Every model below was run here
with a published file, on sentences of [FLEURS](https://huggingface.co/datasets/google/fleurs) in one of its languages.
For each engine that [transcribe.cpp](https://github.com/handy-computer/transcribe.cpp) has too, the words were compared
with its own on the same file. The families that are not in the [README](README.md) run on the processor only.
17 of TinyASR's 38 packs were only started, for want of sound in their languages.

Read the licence of a model before you ship it: some do not allow selling.

Unless said otherwise, the files are those of [handy-computer](https://huggingface.co/handy-computer), in `.gguf`.

## Engines

| Family | Models | By | Languages | Licence |
| --- | --- | --- | --- | --- |
| TinyASR | 38 packs, in [their own files](https://huggingface.co/TelegramMessenger/TinyASR/tree/main/models) | Telegram | one or a few each | Apache-2.0 |
| Parakeet | TDT 0.6B v2 and v3, TDT 1.1B, RNNT 0.6B and 1.1B, CTC 0.6B and 1.1B, TDT-CTC 110M and 1.1B | NVIDIA | English, 25 European ones for v3 | CC BY 4.0 |
| Parakeet, seen bit by bit | Unified EN 0.6B, Multitalker Streaming 0.6B v1, Nemotron Speech Streaming EN 0.6B | NVIDIA | English | NVIDIA Open Model License |
| Nemotron | 3.5 ASR Streaming 0.6B (OpenMDW-1.1), Labs Unified ASR 0.6B (see its page) | NVIDIA | 28; 25 | as said |
| Parakeet, by others | Ultra and Primeline (CC BY 4.0), Orukeet (CC BY-SA 4.0) | Moondream, primeLine, Oruk | 25 European ones, German first for Primeline | as said |
| Canary | 1B v2, 1B Flash, 180M Flash (CC BY 4.0), 1B (not for sale: CC BY-NC 4.0) | NVIDIA | 25, or English, French, German and Spanish | as said |
| Canary-Qwen | 2.5B | NVIDIA | English | CC BY 4.0 |
| Cohere Transcribe | 2, 2 Nano, 03-2026, Arabic 07-2026 | Cohere | 14; Arabic for the last | Apache-2.0 |
| Whisper | tiny, base, small, medium, each with its English twin, large, large-v2, large-v3, large-v3-turbo | OpenAI | about 100 | MIT or Apache-2.0 |
| Breeze ASR 25 | one | MediaTek Research | Mandarin of Taiwan, English | Apache-2.0 |
| GigaAM | v3 CTC, RNNT, and both with capitals and commas, v4, Multilingual v2 | Sber | Russian; 21 for the last | MIT |
| Moonshine | tiny and base in English | Useful Sensors | English | MIT |
| Moonshine | tiny and base in Arabic, Japanese, Korean, Ukrainian, Vietnamese, Mandarin | Useful Sensors | one each | Moonshine Community License |
| Moonshine Streaming | tiny, small, medium | Useful Sensors | English | MIT |
| Qwen3-ASR | 0.6B, 1.7B | Alibaba | 30 | Apache-2.0 |
| SenseVoice | Small | FunAudioLLM | Mandarin, Cantonese, English, Japanese, Korean | its own, see its page |
| Fun-ASR | Nano, MLT Nano | FunAudioLLM | Mandarin, English, Japanese; 31 for MLT | FunASR Model License |
| Granite Speech | 4.0 1B, 4.1 2B, 4.1 2B Plus, 4.1 2B NAR, 5.0 470M TurboCTC (Apache-2.0) and its variant TurboCTC-nc (not for sale: CC BY-NC-SA 4.0) | IBM | 6; English for 5.0 | as said |
| MedASR | one, for doctors | Google | English | Health AI Developer Foundations |
| Parakeet, in files of CrispASR | [TDT-CTC 0.6B Japanese](https://huggingface.co/cstr/parakeet-tdt-0.6b-ja-GGUF), [Phonon-2](https://huggingface.co/cstr/phonon2-GGUF), [Redux](https://huggingface.co/cstr/parakeet-redux-GGUF) | NVIDIA, Fermion Research, Moondream | Japanese; English; 25 European ones | CC BY 4.0 |
| MOSS Transcribe Diarize | one; the words only, not who says them | OpenMOSS | Mandarin, English | Apache-2.0 |
| Voxtral | Mini 3B, Mini 4B Realtime | Mistral | 8; 13 for Realtime | Apache-2.0 |

Not tried: Voxtral Small 24B, made as Voxtral Mini but too large for the computer of these trials.

## Made for one language or one use

The same engines, taught further by others. A few of the many on Hugging Face, those that were run here:

| Language tried | File | Licence |
| --- | --- | --- |
| Arabic | [GhaythMahadin/whisper-small-arabic-dialectal-v2-gguf](https://huggingface.co/GhaythMahadin/whisper-small-arabic-dialectal-v2-gguf) `whisper-small-arabic-dialectal-v2-Q5_K_M.gguf` | Apache-2.0 |
| Arabic | [Pomni/whisper-large-v3-arabic-ggml-allquants](https://huggingface.co/Pomni/whisper-large-v3-arabic-ggml-allquants) `ggml-large-v3-arabic-q5_0.bin` | Apache-2.0 |
| English | [anton96vice/Nemotron-3.5-ASR-Streaming-0.6B-Blazer-GGUF](https://huggingface.co/anton96vice/Nemotron-3.5-ASR-Streaming-0.6B-Blazer-GGUF) `Nemotron-3.5-ASR-Streaming-0.6B-Blazer-FFN-Q4_0.gguf` | see its page |
| English | [distil-whisper/distil-large-v2](https://huggingface.co/distil-whisper/distil-large-v2) `ggml-large-32-2.en.bin` | MIT |
| English | [distil-whisper/distil-large-v3-ggml](https://huggingface.co/distil-whisper/distil-large-v3-ggml) `ggml-distil-large-v3.bin` | MIT |
| English | [distil-whisper/distil-large-v3.5-ggml](https://huggingface.co/distil-whisper/distil-large-v3.5-ggml) `ggml-model.bin` | MIT |
| English | [distil-whisper/distil-medium.en](https://huggingface.co/distil-whisper/distil-medium.en) `ggml-medium-32-2.en.bin` | MIT |
| English | [distil-whisper/distil-small.en](https://huggingface.co/distil-whisper/distil-small.en) `ggml-distil-small.en.bin` | MIT |
| Finnish | [Finnish-NLP/Finnish-finetuned-whisper-models-ggml-format](https://huggingface.co/Finnish-NLP/Finnish-finetuned-whisper-models-ggml-format) `ggml-model-fi-tiny.bin`, `ggml-model-fi-medium.bin`, `ggml-model-fi-large-v3.bin` | Apache-2.0 |
| French | [17slever17/granite-speech-5.0-470m-turboctc-multilingual-GGUF](https://huggingface.co/17slever17/granite-speech-5.0-470m-turboctc-multilingual-GGUF) `granite-speech-5.0-470m-turboctc-multilingual-Q8_0.gguf` | Apache-2.0 |
| French | [Pomni/whisper-large-v3-french-distil-dec16-GGML-allquants](https://huggingface.co/Pomni/whisper-large-v3-french-distil-dec16-GGML-allquants) `ggml-large-v3-french-distil-dec16-q5_0.bin` | MIT |
| French | [bofenghuang/whisper-large-v3-french](https://huggingface.co/bofenghuang/whisper-large-v3-french) `ggml-model-q5_0.bin` | MIT |
| French | [webAI-Official/Parakeet-Air](https://huggingface.co/webAI-Official/Parakeet-Air) `Parakeet-Air-Q4_K_M.gguf` | see its page |
| German | [cstr/whisper-large-v3-turbo-german-ggml](https://huggingface.co/cstr/whisper-large-v3-turbo-german-ggml) `ggml-model-q5_0.bin` | Apache-2.0 |
| Greek | [nicman23/whisper-large-v3-turbo-greek-gguf](https://huggingface.co/nicman23/whisper-large-v3-turbo-greek-gguf) `ggml-whisper-large-v3-turbo-greek-Q5_K_M.bin` | see its page |
| Hebrew | [ivrit-ai/whisper-large-v3-ggml](https://huggingface.co/ivrit-ai/whisper-large-v3-ggml) `ggml-model.bin` | Apache-2.0 |
| Hebrew | [ivrit-ai/whisper-large-v3-turbo-ggml](https://huggingface.co/ivrit-ai/whisper-large-v3-turbo-ggml) `ggml-model.bin` | Apache-2.0 |
| Hungarian | [sarpba/whisper-hu-large-v3-turbo-finetuned-GGML](https://huggingface.co/sarpba/whisper-hu-large-v3-turbo-finetuned-GGML) `ggml-hu-whisper-large-v3-turbo-finetuned-q5_0.bin` | MIT |
| Hungarian | [sarpba/whisper-hu-small-finetuned-GGML](https://huggingface.co/sarpba/whisper-hu-small-finetuned-GGML) `ggml-whisper-hu-small-finetuned-q5_0.bin` | Apache-2.0 |
| Indonesian | [duckywise/whisper-medium-id-ggml](https://huggingface.co/duckywise/whisper-medium-id-ggml) `ggml-medium-id-quant.bin` | MIT |
| Italian | [gabrielesilinic/whisper-tiny-it-v1-ggml](https://huggingface.co/gabrielesilinic/whisper-tiny-it-v1-ggml) `ggml-model.bin` | Apache-2.0 |
| Japanese | [Aratako/anime-whisper-ggml](https://huggingface.co/Aratako/anime-whisper-ggml) `ggml-anime-whisper-q5_0.bin` | MIT |
| Japanese | [NakajimaHF/moonshine-streaming-small-ja-GGUF](https://huggingface.co/NakajimaHF/moonshine-streaming-small-ja-GGUF) `moonshine-streaming-small-ja-Q4_K_M.gguf` | MIT |
| Japanese | [Pomni/kotoba-whisper-v2.2-ggml-allquants](https://huggingface.co/Pomni/kotoba-whisper-v2.2-ggml-allquants) `ggml-kotoba-v2.2-q5_0.bin` | Apache-2.0 |
| Japanese | [kotoba-tech/kotoba-whisper-bilingual-v1.0-ggml](https://huggingface.co/kotoba-tech/kotoba-whisper-bilingual-v1.0-ggml) `ggml-kotoba-whisper-bilingual-v1.0-q5_0.bin` | Apache-2.0 |
| Japanese | [kotoba-tech/kotoba-whisper-v1.0-ggml](https://huggingface.co/kotoba-tech/kotoba-whisper-v1.0-ggml) `ggml-kotoba-whisper-v1.0-q5_0.bin` | Apache-2.0 |
| Japanese | [kotoba-tech/kotoba-whisper-v2.0-ggml](https://huggingface.co/kotoba-tech/kotoba-whisper-v2.0-ggml) `ggml-kotoba-whisper-v2.0-q5_0.bin` | Apache-2.0 |
| Korean | [minpeter/koasr-nano-450m-gguf](https://huggingface.co/minpeter/koasr-nano-450m-gguf) `koasr-nano-450m-v5.1.3-Q8_0.gguf` | Apache-2.0 |
| Korean | [royshilkrot/whisper-large-v3-turbo-korean-ggml](https://huggingface.co/royshilkrot/whisper-large-v3-turbo-korean-ggml) `whisper-large-v3-turbo-korean.bin` | Apache-2.0 |
| Korean | [royshilkrot/whisper-medium-korean-ggml](https://huggingface.co/royshilkrot/whisper-medium-korean-ggml) `whisper-medium-korean.bin` | Apache-2.0 |
| Korean | [zune218/qwen3-asr-1.7b-ko-gguf](https://huggingface.co/zune218/qwen3-asr-1.7b-ko-gguf) `teamuniva-qwen3-asr-1.7b-ko-Q8_0.gguf` | Apache-2.0 |
| Mandarin | [BELLE-2/Belle-whisper-large-v3-turbo-zh-ggml](https://huggingface.co/BELLE-2/Belle-whisper-large-v3-turbo-zh-ggml) `ggml-model.bin` | Apache-2.0 |
| Mandarin | [Maxkuo/Qwen3-ASR-0.6B-zh-TW-GGUF](https://huggingface.co/Maxkuo/Qwen3-ASR-0.6B-zh-TW-GGUF) `Qwen3-ASR-0.6B-zh-TW-Q5_K_M.gguf` | CC BY-SA 4.0 |
| Mandarin | [illitan/whisper-large-v3-turbo-zh-TW-ggml](https://huggingface.co/illitan/whisper-large-v3-turbo-zh-TW-ggml) `ggml-whisper-large-v3-turbo-zh-TW-q8_0.bin` | see its page |
| Norwegian | [NbAiLab/nb-whisper-base](https://huggingface.co/NbAiLab/nb-whisper-base) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-base-verbatim](https://huggingface.co/NbAiLab/nb-whisper-base-verbatim) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-large](https://huggingface.co/NbAiLab/nb-whisper-large) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-large-verbatim](https://huggingface.co/NbAiLab/nb-whisper-large-verbatim) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-medium](https://huggingface.co/NbAiLab/nb-whisper-medium) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-medium-verbatim](https://huggingface.co/NbAiLab/nb-whisper-medium-verbatim) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-small](https://huggingface.co/NbAiLab/nb-whisper-small) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-small-verbatim](https://huggingface.co/NbAiLab/nb-whisper-small-verbatim) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-tiny](https://huggingface.co/NbAiLab/nb-whisper-tiny) `ggml-model-q5_0.bin` | Apache-2.0 |
| Norwegian | [NbAiLab/nb-whisper-tiny-verbatim](https://huggingface.co/NbAiLab/nb-whisper-tiny-verbatim) `ggml-model-q5_0.bin` | Apache-2.0 |
| Persian | [givia/whisper-large-v3-turbo-persian-gguf](https://huggingface.co/givia/whisper-large-v3-turbo-persian-gguf) `whisper-large-v3-turbo-persian-Q4_K_M.gguf` | CC BY 4.0 |
| Polish | [knightdave/whisper-polish-ggml-handy](https://huggingface.co/knightdave/whisper-polish-ggml-handy) `ggml-small-pl.bin` | see its page |
| Portuguese | [Gustrd/whisper-medium-portuguese-ggml-model](https://huggingface.co/Gustrd/whisper-medium-portuguese-ggml-model) `whisper-medium-portuguese-ggml-model.bin` | Apache-2.0 |
| Romanian | [jonah1024/Sped_ParakeetRomanian_110M_TDT-CTC_gguf](https://huggingface.co/jonah1024/Sped_ParakeetRomanian_110M_TDT-CTC_gguf) `Sped_ParakeetRomanian_110M_TDT-CTC-Q4_K_M.gguf` | Apache-2.0 |
| Russian | [Pomni/whisper-large-v3-russian-ggml-allquants](https://huggingface.co/Pomni/whisper-large-v3-russian-ggml-allquants) `ggml-large-v3-russian-q5_0.bin` | see its page |
| Russian | [Pomni/whisper-large-v3-russian-ties-podlodka-v1.2-ggml-allquants](https://huggingface.co/Pomni/whisper-large-v3-russian-ties-podlodka-v1.2-ggml-allquants) `ggml-large-v3-russian-ties-podlodka-v1.2-q5_0.bin` | see its page |
| Russian | [alesha-pro/GigaAM-Dev-GGUF](https://huggingface.co/alesha-pro/GigaAM-Dev-GGUF) `GigaAM-Dev-10K-Q8_0.gguf` | MIT |
| Russian | [egorsok/gigaam-multilingual-v2-ruen-e2e-rnnt-gguf](https://huggingface.co/egorsok/gigaam-multilingual-v2-ruen-e2e-rnnt-gguf) `gigaam-multilingual-v2-ruen-e2e-rnnt-Q4_K_M.gguf` | MIT |
| Russian | [vladkens/gigaam-multilingual-large-ctc-gguf](https://huggingface.co/vladkens/gigaam-multilingual-large-ctc-gguf) `gigaam-multilingual-large-ctc-Q8_0.gguf` | MIT |
| Spanish | [Sendery/whisper-large-v3-turbo-es-ggml](https://huggingface.co/Sendery/whisper-large-v3-turbo-es-ggml) `ggml-model.bin` | MIT |
| Swedish | [KBLab/kb-whisper-base](https://huggingface.co/KBLab/kb-whisper-base) `ggml-model-q5_0.bin` | Apache-2.0 |
| Swedish | [KBLab/kb-whisper-large](https://huggingface.co/KBLab/kb-whisper-large) `ggml-model-q5_0.bin` | Apache-2.0 |
| Swedish | [KBLab/kb-whisper-medium](https://huggingface.co/KBLab/kb-whisper-medium) `ggml-model-q5_0.bin` | Apache-2.0 |
| Swedish | [KBLab/kb-whisper-small](https://huggingface.co/KBLab/kb-whisper-small) `ggml-model-q5_0.bin` | Apache-2.0 |
| Swedish | [KBLab/kb-whisper-tiny](https://huggingface.co/KBLab/kb-whisper-tiny) `ggml-model-q5_0.bin` | Apache-2.0 |
| Turkish | [JoaoZaokk/whisper-large-v3-turkish-general-ggml](https://huggingface.co/JoaoZaokk/whisper-large-v3-turkish-general-ggml) `ggml-whisper-large-v3-turkish-general-q5_0.bin` | Apache-2.0 |
| Turkish | [nizarcan/parakeet-unified-tr-en-0.6b](https://huggingface.co/nizarcan/parakeet-unified-tr-en-0.6b) `parakeet-unified-tr-en-0.6b-Q8_0.gguf` | see its page |
| Ukrainian | [vladkens/parakeet-tdt-0.6b-v3-uk-gguf](https://huggingface.co/vladkens/parakeet-tdt-0.6b-v3-uk-gguf) `parakeet-tdt-0.6b-v3-uk-Q8_0.gguf` | CC BY 4.0 |
| Vietnamese | [BaoKhuong/parakeet-ctc-0.6b-vietnamese-GGUF](https://huggingface.co/BaoKhuong/parakeet-ctc-0.6b-vietnamese-GGUF) `parakeet-ctc-0.6b-vi-q8_0.gguf` | see its page |
| Vietnamese | [idealweek/whisper-vi-ggml](https://huggingface.co/idealweek/whisper-vi-ggml) `whisper-small-vi-ggml.bin` | MIT |
