# Midnight Club 3 Remix VR

**A free, unofficial fan modification.** Play *Midnight Club 3: DUB Edition Remix* in VR on a PC headset, on a Meta Quest 3 by itself, or on a normal monitor.

> **The game is not included.** You need your own disc image (ISO) of the original Xbox version. This project is not affiliated with, or approved by, Rockstar Games, Take-Two Interactive, DUB, Microsoft, Meta or any car manufacturer. All trademarks belong to their owners.

**New here?** [Install on a PC](#install-on-a-pc) · [Install on a Meta Quest 3](#install-on-a-meta-quest-3) · [Česky](#česky)

**Already playing?** Start the launcher, it updates by itself. [What is new](../../releases/latest)

## What it does
- You sit in the car: own cabins, working mirrors, hands on the wheel, gear lever and handbrake
- You walk through garages, showrooms and the city, and buy and fit parts by hand
- A telephone with messages typed on a keyboard in front of you, a touch display with an equaliser and a map in the car
- Your own character with a shop for clothes, night meets, police chases and money races
- A Black Market with car parts, fifteen steering wheels and a DJ desk
- Every button of the Quest controllers and gamepads can be set your way, with touches and combinations
- **Steering wheel support on the PC**, in VR and on a monitor: pedals, clutch, H-shifter, paddles, handbrake and force feedback
- Menus in 14 languages

## What you need
- Windows 10 or 11 (64 bit) with about 20 GB of free space. The Quest version needs the PC once too, to prepare the game.
- Your own ISO of *Midnight Club 3: DUB Edition Remix* for the original Xbox. The European disc is tested, the American one is not yet.
- For VR: a PC headset, or a Meta Quest 3 with about 11 GB of free space and a USB cable

Please do not ask for the game or post links to it here.

## Install on a PC
1. Download [`MC3-Remix-VR.zip`](https://github.com/HavelisCZ/midnight-club-3-remix-vr/releases/download/v1.2.2/MC3-Remix-VR.zip) and unpack all of it.
2. Drag your ISO onto **PC - drag ISO here.bat**. Wait for **DONE**, it takes a few minutes.
3. The launcher opens. Click **Choose game** and pick the same ISO.
4. Choose **VR** or **PC** (monitor) and press **Play**. For VR, start your headset first.

Next time start `MC3\mc3_launcher.exe`. In the game, **F1** opens the settings.

## Play with a steering wheel (PC)
1. Connect the wheel and its pedals before you start the game.
2. The first time, a guide opens by itself and sets up steering, pedals, gears and force feedback. Each wheel keeps its own settings.
3. Drive. In VR the steering wheel in the car turns with yours.

The game takes any wheel that Windows sees as a game controller, there is no fixed list of models. The support is new and has not been checked on every brand, so please [report](../../issues) how yours works, with its exact model. Wheels do not work in the version that runs on the Quest by itself.

## Install on a Meta Quest 3
1. Turn on **developer mode** for your headset in the Meta Horizon app on your phone.
2. Download [`MC3-Remix-VR.zip`](https://github.com/HavelisCZ/midnight-club-3-remix-vr/releases/download/v1.2.2/MC3-Remix-VR.zip) and unpack it on a Windows PC.
3. Connect the headset to the PC with a USB cable.
4. Drag your ISO onto **QUEST - drag ISO here.bat**.
5. Put the headset on and allow **USB debugging**. Wait for **DONE** on the PC.
6. In the headset open **Unknown sources**, start **MC3 Remix VR**, choose the ISO in the folder **Download** and press **Play**.

After that the Quest needs no PC. You can delete the ISO from the headset's Download folder.

## Play online
1. In the launcher choose **RESURRECTION ONLINE** and press **Play**.
2. The first time choose **Create an account**: a name (3 to 15 characters) and a password (8 to 20). No e-mail and no invitation are needed. Other players see your nickname, which you can change, not the login name.
3. Next time it signs in by itself. The same name and password continue the same career on another PC or on the Quest.

Write down the password and the recovery code the game shows you: with the code you can set a new password if you forget it. Do not use a password you have elsewhere. You need the newest version.

The online career starts from zero and stays apart from your ordinary one. The server is small and run by the author, so it may be full or switched off at times. As in any online game, it sees your IP address while you are connected. Your account and online career are stored on it. Voice chat with players nearby, calls and messages can be switched off in the settings.

## Update
The whole package is version 1.2.2. The launcher brings it to the newest version by itself, and downloads only what changed.

- **PC, from version 1.1.1 on:** the launcher finds a new version by itself, downloads it and makes the game anew.
- **Quest, from version 1.1.1 on:** the launcher in the headset finds a new version by itself. Choose it, allow the installation and play on. No PC, no cable.
- **From 1.1.0, by hand, PC and Quest:** download the whole [`MC3-Remix-VR.zip`](https://github.com/HavelisCZ/midnight-club-3-remix-vr/releases/download/v1.2.2/MC3-Remix-VR.zip), unpack it over your folder, then drag your ISO onto the same `.bat` file again.

Now and then a big change may need the Quest's game made on the PC again. The launcher then says so before it downloads anything.

Your saves stay. Do not uninstall the app from the Quest: that would delete your saves.

## Good to know
- The files are not signed, so Windows may warn about an unknown publisher. Compare the SHA-256 on the release page with your file.
- Download only from this page.
- Your PC makes the game's program from your own disc. **Never share** your ISO, `mcdub3remix.exe`, `libgame.so` or the folders `work` and `quest-out`: they contain the game.

## Report a problem
Open an [issue](../../issues): PC or Quest, your headset, what you did and what happened. Do not attach game files.

## Source of the fixes
The folder [fixes](fixes) holds the source of the original port with our bug fixes and speed-ups. It has its own open licences (MIT, parts LGPL), so you may use it in your own projects. The VR mode, the additions of this mod and the online mode are not in it and stay closed.

## Terms and credits
The mod is free, for personal use. Do not re-upload, sell or present it as your own: see [LICENSE.md](LICENSE.md). The folder [fixes](fixes) has its own licences.

Based on [mcdub3-nx](https://github.com/laureladastra/mcdub3-nx) by Laure Ladastra (MIT) and [xboxrecomp](https://github.com/sp00nznet/xboxrecomp) by sp00nz and contributors (MIT, with parts of [xemu](https://github.com/xemu-project/xemu) under LGPL). This is not an official version of those projects, so please report problems here and not there.

---

## Česky

**Neoficiální fanouškovská modifikace zdarma.** Midnight Club 3: DUB Edition Remix ve VR na PC, samostatně na Meta Quest 3 nebo na obyčejném monitoru.

> **Hra není součástí.** Potřebuješ vlastní obraz disku (ISO) verze pro původní Xbox. Projekt nemá nic společného s Rockstar Games, Take-Two Interactive, DUB, Microsoftem, Metou ani výrobci aut. Ochranné známky patří jejich vlastníkům.

### Instalace na PC
1. Stáhni [`MC3-Remix-VR.zip`](https://github.com/HavelisCZ/midnight-club-3-remix-vr/releases/download/v1.2.2/MC3-Remix-VR.zip) a celý ho rozbal. Potřebuješ Windows 10 nebo 11 a asi 20 GB místa.
2. Přetáhni svoje ISO na **PC - drag ISO here.bat** a počkej na **DONE**. Trvá to pár minut.
3. Otevře se launcher. Klikni na **Choose game** a vyber stejné ISO.
4. Zvol **VR** nebo **PC** (monitor) a dej **Play**. Pro VR nejdřív zapni headset.

### Hraní s volantem (PC)
Hra na PC podporuje volanty ve VR i na monitoru: pedály, spojku, řadicí páku H, pádla, ruční brzdu a zpětnou vazbu (force feedback). Připoj volant před spuštěním hry. Poprvé se sám otevře průvodce nastavením. Hra bere každý volant, který Windows vidí jako herní ovladač. Podpora je nová a není ověřená u všech značek, takže prosím [napiš](../../issues), jak ti funguje, a přidej přesný model. Ve verzi, která běží samostatně v Questu, volanty nefungují.

### Instalace na Meta Quest 3
1. V aplikaci Meta Horizon v telefonu zapni headsetu **režim pro vývojáře**.
2. Na počítači s Windows stáhni a rozbal [`MC3-Remix-VR.zip`](https://github.com/HavelisCZ/midnight-club-3-remix-vr/releases/download/v1.2.2/MC3-Remix-VR.zip).
3. Připoj headset k počítači USB kabelem.
4. Přetáhni svoje ISO na **QUEST - drag ISO here.bat**.
5. Nasaď si headset, povol **ladění USB** a počkej na **DONE** na počítači.
6. V headsetu otevři **Neznámé zdroje**, spusť **MC3 Remix VR**, vyber ISO ve složce **Download** a dej **Play**.

### Hraní online
V launcheru zvol **RESURRECTION ONLINE** a dej **Play**. Poprvé zvol **Vytvořit účet**: jméno (3 až 15 znaků) a heslo (8 až 20). E-mail ani pozvánku nepotřebuješ, ostatní hráči vidí tvoji přezdívku, kterou můžeš změnit, ne přihlašovací jméno. Příště tě to přihlásí samo a stejným jménem a heslem pokračuješ i na jiném PC nebo v Questu. Zapiš si heslo i záchranný kód, který ti hra ukáže: s ním si nastavíš nové heslo, když ho zapomeneš. Nepoužívej heslo, které máš jinde. Potřebuješ nejnovější verzi. Server je malý a provozuje ho autor, takže může být občas plný nebo vypnutý. Během hraní vidí tvoji IP adresu, jako u každé online hry, a ukládá tvůj účet a online kariéru. Hlas hráčů kolem, hovory a SMS jde vypnout v nastavení.

**Aktualizace:** od verze 1.1.1 ji launcher na PC i v Questu najde a stáhne sám, Quest k tomu počítač nepotřebuje. Z verze 1.1.0 stáhni celý nový balíček, rozbal ho přes starou složku a znovu přetáhni ISO. Aplikaci v Questu neodinstalovávej, přišel bys o uložené hry.

**Nikdy nesdílej** svoje ISO, `mcdub3remix.exe`, `libgame.so` ani složky `work` a `quest-out`. Obsahují hru.

Mod je jen pro osobní použití. Nenahrávej ho jinam, neprodávej ho a nevydávej ho za svůj: [LICENSE.md](LICENSE.md).

**Zdrojáky oprav:** složka [fixes](fixes) obsahuje původní port s našimi opravami chyb a zrychlením, pod vlastními otevřenými licencemi (MIT, části LGPL). VR, doplňky modu a online režim v ní nejsou a zůstávají uzavřené.
