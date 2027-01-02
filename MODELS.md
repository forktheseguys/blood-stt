# The models it runs

A model is one file that you choose and download. blood-stt tells by itself what it is. Every model below was run here
with the file named, on sentences of [FLEURS](https://huggingface.co/datasets/google/fleurs) in one of its languages.
Where [transcribe.cpp](https://github.com/handy-computer/transcribe.cpp) reads the same file, the words were compared
with its own. The models that are not in the [README](README.md) run on the processor only.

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
| MOSS Transcribe Diarize | one; the words only, not who says them | OpenMOSS | Mandarin, English | Apache-2.0 |
| Voxtral | Mini 3B, Mini 4B Realtime | Mistral | 8; 13 for Realtime | Apache-2.0 |

