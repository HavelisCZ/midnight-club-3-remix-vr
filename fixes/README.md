# mcdub3-nx with fixes

The source of [mcdub3-nx](https://github.com/laureladastra/mcdub3-nx) by Laure Ladastra, with the bug fixes and speed-ups found while making Midnight Club 3 Remix VR. Take them, use them, improve them.

**Not in here:** the VR mode, the garages, showrooms and other additions of the mod, its models and pictures, and the online mode. Those stay closed; the terms of the mod itself are in the `LICENSE.md` of the main page. This folder has its own licences, see below.

**No game data.** You need your own disc. How to build it: [README-mcdub3-nx.md](README-mcdub3-nx.md) and [CONTRIBUTING.md](CONTRIBUTING.md), both by the original author. Files left out of the original: its CI workflows, its pictures and one test program.

## What is fixed

**Hangs and crashes**
- A start could hang at the first movie: a thread suspended right after its creation kept the heap's lock (`kernel_thread.c`, `kernel_bridge.c`)
- The game could stand still for good when the GPU had passed a fence but its event was lost (Remix, `recomp_manual.c`)
- Crash at a song change: two loops of the WMA decoder entered with a count of 0 (Remix, `config/remix/guards.json` and the translator's new `--guards`)

**Speed**
- Windows: 10 fps instead of 30, because a wait of 300 microseconds was timed with a clock of 15.6 ms steps (`xbox_memory_layout.c`)
- Windows: movies at 21 fps instead of 30, for the same reason (`kernel.h`)
- The lock between the game's threads wakes only the thread whose turn it is (`kernel_bridge.c`)
- The GPU's commands are taken a run at a time instead of word by word (`nv2a_pb_exec.c`, `nv2a_pb_scan.c`)
- The menus' look-up of a variable by name (Remix, `recomp_manual.c`)

**Sound**
- Loud sounds were bent: a limiter instead of a double tanh (`apu_limiter.h`)
- Crackle when a voice's volume changed: it glides now, as on the hardware (`apu_vp.c`)
- A tick between the packets of a stream: the last sample was lost (`apu_vp.c`)
- Short voices of pedestrians were dropped unplayed (Remix, `recomp_manual.c`)

**Other**
- A flip whose time had passed waited for ever (Remix, `recomp_manual.c`)
- Windows: SDL3.dll is copied beside SDL2.dll, which needs it now (`build_windows.sh`)

The changes were taken out of the mod, where they have been used on a PC and a Quest 3. This version by itself was compiled and started on Windows with the European disc of the Remix. Other systems and the DUB Edition were not tried.

## Credits and licences
- mcdub3-nx, (c) 2026 Laure Ladastra, MIT: [LICENSE](LICENSE)
- xboxrecomp, (c) sp00nz and contributors, MIT, with parts of xemu under LGPL 2.1 or later: [xboxrecomp/LICENSE](xboxrecomp/LICENSE), [xboxrecomp/NOTICE](xboxrecomp/NOTICE)
- Three of the fixes (flip, WMA loops, voices) come from mc3port by SickSartori, MIT: [docs/upstream.md](docs/upstream.md)
- The other fixes, (c) 2026 HavelisCZ, are under the licence of the file they are in

This is not an official version of these projects. Midnight Club belongs to its owners; this project is not affiliated with them.
