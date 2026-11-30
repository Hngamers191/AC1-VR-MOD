# How AC1 VR reaches the headset through SteamVR

Assassin’s Creed renders the city in Direct3D 10. The mod uses OpenXR to obtain headset tracking and submit the eye images. When a player selects SteamVR as the active OpenXR runtime, SteamVR supplies the tracking, schedules headset frames and presents the submitted views.

## Connect through SteamVR

1. Connect your headset to the PC and start SteamVR. Check that SteamVR can see the headset and controllers.
2. On the PC, open **SteamVR → Settings → OpenXR**. Select **Set SteamVR as OpenXR Runtime** if needed and check that SteamVR is listed as the current runtime.
3. Extract the release folder beside `AssassinsCreed_Dx10.exe`. Run the mod’s `RUN.bat` after selecting the runtime. The launcher uses the bundled OpenXR loader to connect the mod to the active runtime.
4. To check which runtime actually handled a session, open the newest `cold_start/runs/<session>/XR_STEREO.log` inside the mod folder. Find `XR_RUNTIME_NAME=`. A value such as `VirtualDesktopXR` identifies a session handled by that runtime. The recent headset candidate test used VirtualDesktopXR; a SteamVR headset run of v1.4 has yet to be confirmed here.

## How one gameplay frame becomes two eye views

| Stage | Implementation in the release |
| --- | --- |
| Locate the eyes | The OpenXR helper gets the predicted display time and locates the left and right views with `xrLocateViews`. Each eye has its own position, orientation and field of view. |
| Render the world | The native game bridge applies the left-eye pose and projection to the gameplay camera and renders the DX10 scene. It copies that result, applies the right-eye pose, then invokes the game’s render pass again. Both eye images carry the same frame identifier. |
| Place the HUD | In third person, v1.4 captures one HUD image for the frame. It places that image on a common plane near the center of the view, projects the plane separately for each eye, and composites it before the eye copy. The game world retains its two viewpoints. |
| Transfer the images | The native stereo component exposes shared graphics textures. On the OpenXR side, the helper opens those textures on a Direct3D 11 device and uses the OpenXR D3D11 graphics binding. This lets the game keep its DX10 renderer. |
| Submit to the headset | The helper acquires and waits for the OpenXR swapchain images, writes each eye, and releases the images. It supplies the two projection views to `xrEndFrame`. SteamVR handles presentation when it is the selected runtime. |

## Where to find it

In the release ZIP, `tools/play_port.py` starts the campaign through the system OpenXR path. Under `effects_candidate/`, `bridge_schedule.dll` handles game-side scheduling and camera integration, `native_stereo.dll` supplies the stereo transport, and `xr_stereo.exe` runs the headset-facing helper. The same directory contains `BUILD.json` with the packaged component hashes.

The public candidate source illustrates the D3D11 shared-texture and OpenXR submission code. For the distributed v1.4 binaries and their manifest, use the tagged release. [OpenXR helper source](../../candidate-source/xr_stereo.c) · [v1.4 release](https://github.com/Hngamers191/AC1-VR-MOD/releases/tag/v1.4)
