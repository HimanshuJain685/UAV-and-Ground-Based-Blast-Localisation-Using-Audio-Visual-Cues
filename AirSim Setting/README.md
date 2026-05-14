<div align="center">

# 📁 AirSim_Settings

**AirSim configuration file for the Blast Localisation simulation.**

[← Back to Root](../README.md)

---

</div>

This folder contains the `settings.json` file that configures the AirSim plugin — defining the drone vehicle, camera, physics engine, and simulation mode used in the project.

---

## 📋 Step 1 — Place `settings.json`

AirSim loads `settings.json` automatically from a fixed location on your system. **You must place the file there before launching the simulation.**

| OS | Required Path |
|---|---|
| **Windows** | `C:\\Users\\<YourUsername>\\Documents\\AirSim\\settings.json` |
| **Linux** | `~/Documents/AirSim/settings.json` |

> If the `AirSim` folder does not exist in your Documents, create it manually and place the file inside.

For all available settings options, refer to the [Cosys-AirSim Settings Documentation](https://cosys-lab.github.io/Cosys-AirSim/settings/).

---

## 🎮 Step 2 — Set the Correct GameMode in UE5

> ⚠️ Just copying `settings.json` is **not enough** to fly the drone. You must also set the correct GameMode inside Unreal Engine.

1. Open **Edit → Project Settings → Maps & Modes**
2. Under **Default GameMode**, select the appropriate mode (see table below)
3. Stop the simulation if it's running, then press **▶ Play**

| Use Case | GameMode to Select |
|---|---|
| Flying drone (UAV) | `AirSimGameMode` |
|Non-Drone Simulation | `GameModeBase` |

---

## ⚙️ Settings Breakdown

See [`settings.json`](settings.json) in this folder for the full configuration.

### Key Settings Explained

| Setting | Value | Description |
|---|---|---|
| `SimMode` | `Multirotor` | Runs the simulation in drone/multirotor mode |
| `PhysicsEngineName` | `ExternalPhysicsEngine` | Drone position is controlled externally via `setVehiclePose()` API — no internal flight physics |
| `ViewMode` | `Fpv` | Viewport follows the drone's front camera perspective |
| `RpcEnabled` | `true` | Enables the AirSim API so Python scripts can communicate with the simulation |
| `VehicleType` | `SimpleFlight` | Uses AirSim's built-in SimpleFlight controller |
| `DefaultVehicleState` | `Armed` | Drone spawns ready to fly — no arming step needed |
| `AutoCreate` | `true` | Drone is automatically spawned on simulation start |
| `AllowAPIAlways` | `true` | API control is always active regardless of RC connection state |
| `X, Y, Z` | `-200, 0, -65` | Initial spawn position of the drone in NED coordinates (in cm) |
| `Yaw` | `180` | Drone spawns facing 180° (facing the blast) |
| `ImageType` | `0` | Scene (RGB) camera capture |
| `Width × Height` | `1920 × 1080` | Full HD camera resolution |
| `FOV_Degrees` | `90` | 90° horizontal field of view for the front camera |

---

## 🔗 Related

- [Cosys-AirSim Settings Documentation](https://cosys-lab.github.io/Cosys-AirSim/settings/)
- [← Back to Root](../README.md)
