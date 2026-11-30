# AC1 VR assets and gameplay changes

This guide covers the assets players see and the systems that connect them to Assassin’s Creed (Director’s Edition). HN Gamers developed the v1.4 update. The original game supplies the cities, characters, campaign, equipment and animations. Paths below are relative to the extracted mod folder unless linked to a file in this repository.

## Weapons and equipment

| Weapon | What the mod adds |
| --- | --- |
| Hidden Blade | A left-wrist flick extends or retracts the blade. Controller feedback marks each action. In v1.4 the hand can turn and flex while the blade retracts into its wrist mount. |
| Altaïr’s Short Blade | The wheel and the physical back draw equip the same original brown-hilt dagger. Away from the chest, the right trigger reverses the blade around the grip. |
| Altaïr’s Sword | Draw from the waist or select it from the wheel. The tracked hand positions the hilt and directs the blade. |
| Sword of Eden | A selectable sword with a lit blade. |
| Sword of Altaïr V2 | An alternate sword available through the same wheel and tracked sword controls. |

The five-sector Animus wheel opens with either trigger at the chest. The same hand’s stick selects the weapon, and releasing the trigger equips it. The neutral wheel and five selection images are in `effects_candidate/assets/ui/ivory-wheel/`. The release includes the native wheel mapping and equipped-weapon bridge. [Wheel art](../img/animus-ivory-wheel.png) · [V1.3 wheel mapping](../../candidate-source/release_wheel_slots.h)

## Hands, input and traversal

- **Hands and gloves.** Tracked hands, finger poses and glove cuffs place the equipment and hand-mounted displays. The release contains arm geometry in `effects_candidate/altair_arms_continuous.bin` and hand geometry and textures in `effects_candidate/assets/native_hands/`.
- **Motion controllers.** The left stick moves, the right stick turns, and their clicks switch view and open VR settings respectively during Altaïr gameplay. V1.4 revises the stick response in first and third person. [Button map](../img/quest-v13-controls.svg) · [Controls by view](../../README.md#quest-motion-controls)
- **Grabbing and climbing.** A free hand can grip a ledge and pull the body upward. Grab, shove and release gestures use the tracked hand. V1.4 adds test support for individual ladder rungs and a Manual or Automatic ladder setting under Comfort. A complete in-game ladder ascent still needs confirmation. [Tracked-hand guide](../img/tracked-hands.png)

## Combat and feedback

The mod connects tracked sword and dagger contact to NPC damage, hit reactions and the game’s finishing animations. Blade position supports flat and edge blocking. Controller feedback accompanies physical hits and blocks. The hidden blade has its own wrist gesture, contact handling and extension and retraction feedback. Its packaged sound cues and placement settings are in `effects_candidate/config/sounds/` and `effects_candidate/config/hidden_blade.txt`. [Combat clip](../clips/combat.mp4) · [Hidden-blade clip](../clips/hidden-blade.mp4)

## Cameras, HUD and graphics

- **Campaign cameras.** Altaïr can switch between tracked first person and third person. First person becomes available again after returning from Desmond to Altaïr. The Animus loading transition has a separate known double-vision issue. [Known issues](../../README.md#known-issues)
- **HUD.** In first person, health sits on the left forearm and the map on the back of the right hand. In third person, v1.4 captures one HUD image and places it nearer the center of the headset view for both eyes. A DX10 rendering check verified matching health and map content across the two eyes.
- **Rendering and performance.** The DX10 bridge schedules game rendering, passes eye images to the OpenXR runtime and updates tracked input. The release includes `effects_candidate/bridge_schedule.dll`, `effects_candidate/native_stereo.dll` and `effects_candidate/xr_stereo.exe`.
- **NPC rendering.** Third-person changes address stretched characters near the edge of the view. Occasional brief flicker is documented in Known issues.

## Settings, launcher and credits

The in-headset settings menu includes combat, blade, comfort and mod preferences, the controls guide, credits and changelog. The illustrated controls and `changelog.txt` ship in `effects_candidate/assets/ui/`. The public launcher is `RUN.bat`. The release file list and component hashes are in `effects_candidate/BUILD.json`. The companion VR Hub is a separate Windows download. [Install and launch](../../README.md#install-and-launch)

The weapon-model credits are listed in the README. The Quest controller illustrations use the Meta Quest Touch Plus profile from the WebXR Input Profiles asset library. [Project and model credits](../../README.md#credits) · [Controller artwork license](../img/quest-controller-license.txt)
