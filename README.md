<p align="center">
  <img src="docs/img/hero.png" width="420" alt="First-person view from the mod: both of Altair's hands on a stone wall above a Jerusalem street">
</p>

<h1 align="center">Assassin's Creed VR (Director's Edition)</h1>

<p align="center">
  <img src="https://img.shields.io/badge/runtime-OpenXR-0C6B7D?style=flat-square" alt="Runtime: OpenXR">
  <img src="https://img.shields.io/badge/game-AC1%20DX10-0C6B7D?style=flat-square" alt="Game: AC1 DX10">
  <img src="https://img.shields.io/badge/headset-Quest%203%20tested-0C6B7D?style=flat-square" alt="Headset: Quest 3 tested">
  <img src="https://img.shields.io/badge/status-in%20development-8C5A12?style=flat-square" alt="Status: in development">
</p>

<p align="center"><b>First-person VR · 6DoF head tracking · full motion controls for both hands</b></p>

<p align="center"><b><a href="https://hngamers191.github.io/AC1-VR-MOD/">Open the site →</a></b></p>

---

Masyaf and Jerusalem in a headset. Tracked hands, a sword you swing yourself, climbing
with your own grip — running on the original game through OpenXR.

Become Altair in full immersive VR with this Assassin's Creed VR port. Wield the hidden
blade and Altair's sword in first person, and be an assassin in the Holy Land of Jerusalem.

[Mod assets and implementation guide](docs/assets/README.md)

## The Animus weapon wheel

Bring either hand to your chest and press its trigger. Move that controller’s thumbstick toward one of the five pictured weapons, then release the trigger to draw your choice. The crimson sector marks your selection and the center shows a larger view. The five choices are Hidden Blade, Altaïr’s Short Blade, Altaïr’s Sword, Sword of Eden and Sword of Altaïr V2. Click the right thumbstick to open VR settings separately.

![Ivory and blue Animus wheel with the Sword of Eden selected](docs/img/animus-ivory-wheel.png)

Players have tested sword attacks and blocking with both the flat and the edge on headset. The illustrated wheel was also checked in both eyes in XR Sim.

## What the mod adds

- **Tracked hands and body** — your own hands in first person, with live fingers and a body that moves under you
- **Physical sword combat** — swing it yourself; hits land where the blade lands, blocks come from your guard
- **Climb with your grip** — squeeze a ledge, pull down, reach for the next hold with your free hand
- **Hidden blade** — flick your wrist to extend it, stealth kills from behind on anyone unaware
- **In-VR settings menu** — Combat, Blade, Comfort, Extras and Mods tabs, floating in front of you
- **Swappable swords** — Sword of Eden, Sword of Altair v2, Altair's Short Blade from your back, and more
- **Play as Desmond, in the modern day** *(coming next)* — step out of the Animus and walk the present-day sections in VR

## Quest motion controls

![Left and right Quest Touch Plus buttons in V1.3](docs/img/quest-v13-controls.svg)

| Control | First person | Third person |
| --- | --- | --- |
| Left stick | Move or steer. Click to switch to third person as Altaïr. | Move or steer. Click to return to first person as Altaïr. |
| Right stick | Turn. Click to open or close VR settings. | Rotate the camera. Click to open or close VR settings. |
| A | Legs action. Hold while moving in high profile to free-run. | Legs action, including free-running in high profile. Also confirms in startup menus. |
| B | Hold to blend. Swing your tracked weapon to attack. | Weapon-hand action. Attack in combat. |
| X | Empty-hand action when available. | Empty-hand action according to the game prompt. |
| Y | Eagle Vision when available. | Eagle Vision when available. |
| Right trigger | High profile during movement. With the short blade drawn, squeeze away from your chest to flip the dagger around its hilt. | Hold for high profile. Combine with movement and A for free-running. |
| Left trigger | Aim your left hand and hold to pull an eligible loose object when enabled. | Use the contextual targeting action. |
| Left or right grip | Hold a ledge and pull down to climb. Release to let go. Use a free hand to grab. | Use the original game’s contextual traversal controls. |
| Left Menu button | Recenter your view. | Recenter your view. |

In first person, bring either hand to your chest and press its trigger to open the weapon wheel. Select with that hand’s stick and release the trigger to equip. To draw by hand, squeeze the right grip at your waist for the sword or behind your right shoulder for the dagger. Swing to strike, meet an incoming blade to block, and flick your left wrist to extend or retract the hidden blade when the gesture is enabled.

![Quest tracked-hand guide for climbing, grabbing, sword combat and the hidden blade](docs/img/tracked-hands.png)

## Install and launch

[Download AC1 VR v1.4 for Windows](https://github.com/Hngamers191/AC1-VR-MOD/releases/download/v1.4/AC1-VR-V1.4.zip) · [Download the VR Hub](https://github.com/Hngamers191/AC1-VR-MOD/releases/download/v1.3/AC1-VR-Hub-V1.3.zip).

For the original **Assassin's Creed (2007)** on Steam for Windows. The base VR mod has
been tested on Meta Quest 3.

1. Install the original **Assassin's Creed (2007)** from Steam on Windows. Use
   **Manage → Browse local files** in Steam to open the game folder.
2. Extract the AC1 VR v1.4 ZIP. Copy the complete mod folder containing `RUN.bat`
   into the game folder, next to the game's `.exe`.
3. Connect your headset and start its PC OpenXR runtime. If you use SteamVR, set it as the active OpenXR runtime. Open the mod folder and run
   `RUN.bat` each time you play.

In the headset, click the right thumbstick to open the settings menu.

## Changelog

### v1.4

- The third-person health bar and map are smaller and sit closer to the center of the headset view. Both eyes use one shared HUD image.
- First-person climbing now recognizes nearby ladder rungs. In Comfort settings, choose **Ladders → Manual** to grip and pull down with alternating hands, or **Automatic** to climb with the left stick. Rung-by-rung climbing is a test feature awaiting an in-game ascent check.
- The left hand can flex and turn while the hidden blade is extended. The blade retracts into the wrist as the hand moves.
- The left stick responds sooner when walking or running, and the right stick responds sooner when looking around in first and third person.

### V1.3

- The Animus weapon wheel now shows five choices: Hidden Blade, Altaïr’s Short Blade, Altaïr’s Sword, Sword of Eden and Sword of Altaïr V2.
- Choosing the short blade equips Altaïr’s brown-hilt back dagger. With the dagger drawn and your right hand away from your chest, press the right trigger to flip it around the hilt.
- The Credits page in VR settings includes an optional Ko-fi QR code. The Windows VR Hub links to the V1.3 download.

### Earlier releases

- **V1.0.1:** Memory Block 4 starts inside the Assassin’s Bureau. Use your hands to climb out to the street.

- After returning from modern-day Desmond to Altaïr in the Animus, click the left stick to switch back to first person. Verified on headset.

- Open the weapon wheel by pressing the trigger at your chest. Use the stick to select a weapon and release the trigger to equip it.
- Draw Altaïr’s dagger from your back. Away from your chest, press the right trigger to reverse the blade while the hilt stays in your grip.
- Sword hits now let the game play the finishing reaction. A headset playthrough confirmed consistent reactions and falls across several guards in succession.
- Third-person NPCs retain their proportions at the edge of the headset view.

In first person, you can see the lower edge of Altaïr’s cape when you look down. The mod also includes hand and head collision with scenery.

## Known issues

- **Occasional NPC flicker in third person.** A character may briefly flicker as they pass through the edge of your view.
- **Double vision in the Animus loading screen.** While loading into a memory, Altaïr can appear twice in the headset even when the PC mirror shows a single figure.

Found something else? Message the authors — open an
[issue](https://github.com/Hngamers191/AC1-VR-MOD/issues), or get in touch with H_ngamers directly. Say what you were doing and what happened, and send the
newest folder from `cold_start\runs`; that folder is what makes a fault findable.

## Credits

**The VR mod** — HN Gamers

**Sword models** — Vortix (Sword of Eden), Yuri (Sword of Altair v2),
Milacetious (Altair's Short Blade)

**The game** — Assassin's Creed, Altair and the original designs are Ubisoft's.

> Ask each model author for permission and credit them before sharing this mod publicly.

<sub>All work on the mod after V1.3 is by HN Gamers alone.</sub>

## Thank you

Thanks for checking out Assassin’s Creed in VR and for sharing what you find in the headset. If you’d like to support development, [H_ngamers is on Ko-fi](https://ko-fi.com/hngamers).
