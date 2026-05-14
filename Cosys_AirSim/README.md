<div align="center">

# 📁 Cosys_AirSim

**Unreal Engine 5.5 project for the Blast Localisation simulation.**

[← Back to Root](../README.md)

---

</div>

This is the core Unreal Engine 5.5 project folder. It contains all assets, configuration, source code, and the AirSim plugin required to run the drone-based blast localisation simulation. The default level loaded on startup is `Content/Blast.umap`.

---

## ⚙️ Requirements

- **Unreal Engine 5.5** — must be installed via the [Epic Games Launcher](https://www.unrealengine.com/en-US/download)
- **Visual Studio 2022** — follow the [UE5 VS Setup Guide](https://dev.epicgames.com/documentation/unreal-engine/setting-up-visual-studio-development-environment-for-cplusplus-projects-in-unreal-engine?application_version=5.4) for the correct configuration

---

## 📂 Folder Structure

| Folder / File | Description |
|---|---|
| [`Config/`](Config/) | UE5 engine and project configuration files (INI) — auto-managed by the editor as the project develops |
| [`Content/`](Content/README.md) | All custom Unreal assets — maps, cameras, blast VFX, helipad, landscape, render sequences, and audio |
| [`Plugins/AirSim/`](Plugins/AirSim/) | The [Cosys-AirSim](https://github.com/Cosys-Lab/Cosys-AirSim) plugin — enables drone simulation within UE5 |
| [`Source/`](Source/) | C++ source modules for the project — auto-generated and managed by UE5 during development |
| `Cosys_AirSim.uproject` | UE5 project descriptor — defines the engine version (5.5), enabled plugins, and project modules |
| `Cosys_AirSim.sln` | Visual Studio solution file — auto-generated for building the C++ source via Visual Studio |

---

## 🔌 AirSim Plugin

The `Plugins/AirSim/` folder contains the **Cosys-AirSim** plugin developed by [Cosys-Lab](https://github.com/Cosys-Lab/Cosys-AirSim). It provides drone vehicle simulation, sensor APIs, and flight control interfaces directly inside Unreal Engine 5.5. All drone behaviour and positioning in the simulation is powered by this plugin.

---

## 🔗 Related

- [AirSim Setting/README.md](../AirSim%20Setting/README.md)
- [← Back to Root](../README.md)
