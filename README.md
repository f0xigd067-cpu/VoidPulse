# VoidPulse — Android ARM64 Geode mod

**Version:** v0.1.0 scaffold  
**Target:** Geometry Dash Android 2.2091 / Geode v6.0.0 / Android ABI `arm64-v8a` (`Android64`).

> This is an early source scaffold, not a finished mod menu and not a prebuilt `.geode` installer.

## Work from an Android phone (cloud build)

You do not need to install the Android NDK on your phone. The included GitHub Actions workflow builds the project on a GitHub-hosted Linux runner.

1. Download and extract this ZIP on your Android device.
2. In your mobile browser, sign in to GitHub and create a **new empty repository** named `VoidPulse`.
3. Upload the contents of the `VoidPulse` project folder to the repository (including the hidden `.github/workflows/android64.yml` folder). If the GitHub mobile web uploader hides dot-folders, use GitHub's web editor to create `.github/workflows/android64.yml` and paste in the workflow from this project.
4. Open the repository's **Actions** tab and select **Build VoidPulse (Android ARM64)**. If it has not run automatically, tap **Run workflow**.
5. When the run finishes successfully, open the run and download the `VoidPulse-Android64` artifact. It contains the `.geode` package.

The workflow uses the official `geode-sdk/build-geode-mod` GitHub Action with target `Android64` and the SDK version declared in `mod.json`.

## Local build (optional)

If you later use a computer or a compatible Linux environment, install the Geode CLI, Geode SDK, Android NDK and Android64 Geode binaries, then run:

```sh
geode sdk install-binaries -p android64
geode build -p android64
```

## Current implementation

- Geode mod entry point and load confirmation log.
- Android ARM64 build configuration.
- Project metadata and supplied branding asset.
- GitHub Actions workflow for cloud compilation from a phone browser.

## Planned milestones

1. In-game VoidPulse panel and open/close control.
2. Persistent settings, custom background/theme, and user-defined labels.
3. Safe Mode that disables VoidPulse modules and restores defaults.
4. Local macro recorder/player with explicit record, stop, save, and replay controls.
5. Local-only cosmetic preview/unlock simulation, without writing unlock flags to the player's account or cloud save.
6. Gameplay utilities, each isolated behind compatibility checks and Safe Mode.

## Safety and scope

VoidPulse will not edit account credentials, submit fabricated progression, or write local cosmetic overrides into online account/cloud-save data. Features that cannot be implemented safely or reliably on a given game build will remain disabled.

## Branding

The supplied logo is included in `resources/logo.png` and `resources/logo.webp`.
