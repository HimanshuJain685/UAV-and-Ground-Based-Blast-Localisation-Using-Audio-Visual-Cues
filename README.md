<div align="center">

# UAV and Ground-Based Blast Localisation Using Audio Visual Cues

**A simulation-based research project to localise a blast in 3D space using different camera and audio sensor configurations in Unreal Engine 5.5.**

![Status](https://img.shields.io/badge/Status-In%20Development-yellow)
![Engine](https://img.shields.io/badge/Unreal%20Engine-5.5-blue)
![Plugin](https://img.shields.io/badge/Plugin-Cosys--AirSim-green)
![License](https://img.shields.io/badge/License-CC%20BY--NC%204.0-lightgrey)
[![Dataset](https://img.shields.io/badge/🤗%20Dataset-Blast--Localisation--Dataset-orange)](https://huggingface.co/datasets/HimanshuJain685/Blast-Localisation-Dataset)

---

</div>

This project investigates how accurately a blast can be localised using different sensor configurations simulated in Unreal Engine 5.5. Rather than requiring all sensors to work collectively, each configuration is tested independently to determine how much localisation is achievable with minimal hardware:

- **Single ground camera + audio** — can a fixed ground-based camera paired with an audio system localise the blast on its own?
- **Single drone camera + audio** — can an airborne drone with audio achieve the same?
- **Multi-camera system** — using a combination of ground cameras, stereo cameras, drone, and high-speed cameras without audio

The goal is to find the minimum sensor setup that can reliably localise a blast in 3D space. The project is currently in active development.

---

## 📁 Repository Structure

| Folder / File | Description |
|---|---|
| [`AirSim Setting/`](AirSim%20Setting/README.md) | `settings.json` — AirSim configuration file for drone, camera, and physics setup |
| [`Codes/`](Codes/) | Scripts for simulation control, data collection, and processing *(in development)* |
| [`Cosys_AirSim/`](Cosys_AirSim/README.md) | Full Unreal Engine 5.5 project — contains all assets, maps, and the AirSim plugin |
| [`Images/`](Images/) | Images captured and generated from the project |
| [🤗 Dataset](https://huggingface.co/datasets/HimanshuJain685/Blast-Localisation-Dataset) | Sample audio-visual dataset hosted on Hugging Face — includes [scene info](https://huggingface.co/datasets/HimanshuJain685/Blast-Localisation-Dataset/blob/main/scene_info.md) (camera positions & orientations). |

---

## 🛠️ Built With

- **[Unreal Engine 5.5](https://www.unrealengine.com/)** — simulation environment
- **[Cosys-AirSim](https://github.com/Cosys-Lab/Cosys-AirSim)** — drone simulation plugin for UE5 (MIT License)
- **[ZibraVDB](https://effects.zibra.ai/)** — volumetric explosion VFX

---

## 🚀 Getting Started

1. Install **Unreal Engine 5.5** via the [Epic Games Launcher](https://www.unrealengine.com/en-US/download)
2. Set up **Visual Studio 2022** following the [UE5 VS Setup Guide](https://dev.epicgames.com/documentation/unreal-engine/setting-up-visual-studio-development-environment-for-cplusplus-projects-in-unreal-engine?application_version=5.4)
3. Clone this repository
4. Copy `settings.json` from [`AirSim Setting/`](AirSim%20Setting/README.md) to `Documents/AirSim/`
5. Right-click `Cosys_AirSim/Cosys_AirSim.uproject` → **Generate Visual Studio project files**
6. Open `Cosys_AirSim.sln` in Visual Studio 2022
7. Set configuration to **Development Editor | Win64** and press **Ctrl+Shift+B** to build
8. Once build succeeds, open `Cosys_AirSim.uproject` in Unreal Engine 5.5
9. The default level `Blast.umap` will load automatically
10. Set the correct **GameMode** in UE5 — see [`AirSim Setting/README.md`](AirSim%20Setting/README.md) for details
    > 🔔 The default GameMode is `GameModeBase` (Non-Drone Simulation). Switch to `AirSimGameMode` only if you want to fly the drone.
11. Press **▶ Play** to run the simulation

> 💡 Steps 6–8 are a **one-time setup**. After the first successful build, just open the `.uproject` directly in UE5.

---

## 📌 Note

This project is under active development. Folder contents, scripts, and datasets will be updated as the project progresses.

---

## 📄 License

The original work in this project (assets, code, datasets) is licensed under the **[Creative Commons Attribution-NonCommercial 4.0 International License (CC BY-NC 4.0)](LICENSE)**.
You are free to use, share, and adapt this work for **non-commercial purposes** as long as you give appropriate credit to the author.

This project builds upon the **[Cosys-AirSim](https://github.com/Cosys-Lab/Cosys-AirSim)** plugin which is independently licensed under the MIT License.
