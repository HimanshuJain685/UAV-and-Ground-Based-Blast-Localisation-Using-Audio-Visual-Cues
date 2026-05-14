<div align="center">

# 🛬 Helipad

**Aesthetic UAV launch pad used as the drone's default spawn point in the simulation.**

[← Back to Content](../README.md) &nbsp;·&nbsp; [← Back to Cosys_AirSim](../../README.md)

---

</div>

This folder contains all assets related to the **helipad** placed in the `Blast.umap` level. The helipad serves as a visual anchor point — when AirSim is run with **default settings**, the drone spawns directly above it. It does not play a direct role in the localisation pipeline and is included mainly for scene realism and presentation.

---

## 📋 Assets

| Asset | Type | Description |
|---|---|---|
| `Hollow_Cylinder_v1_L1/` | Static Mesh | Cylindrical helipad body |
| `HELI1.uasset` | Static Mesh | Helipad platform mesh |
| `Logo.uasset` | Texture | PIL LAB logo texture applied to the curved side surface |
| `Logo2.uasset` | Texture | Alternate PIL LAB logo texture |
| `Logo_Mat.uasset` | Material Instance | Material used to apply the logo to the helipad side surface |

---

## 🔍 Helipad Design

The helipad is built as a **cylindrical structure** with two main visual parts:

- **Top surface** — uses a helipad marking texture
- **Curved side surface** — displays the **PIL LAB** logo

This gives the helipad a clean visual identity while also making the drone spawn area easy to recognise in the scene.

---

## 🚁 Usage in Simulation

The helipad is used as the **default takeoff area** for the drone when AirSim is running with its default vehicle spawn settings.

The helipad is intentionally placed **1 metre below the world origin** at `(0, 0, -1m)` rather than exactly at `(0, 0, 0)`. This is because the `Main_Camera` is positioned precisely at the origin — placing the helipad at the same Z level would obstruct its field of view. Lowering it by 1 metre keeps the helipad visible in the scene while leaving the camera's view unobstructed.

> 💡 If you change the AirSim spawn position in `settings.json`, you may also want to move the helipad actor in the level so both continue to align.

---

## 🖼️ Preview

![Helipad](../../../Images/Helipad.png)

---

## 📜 Credits & Attribution

The helipad top surface texture used in this project is based on the following Sketchfab asset:

| | |
|---|---|
| **Asset Source** | [Helipad — Sketchfab](https://sketchfab.com/3d-models/helipad-dbf9832e36314438b94a2cc1b15a24c1) |
| **Used for** | Top surface appearance of the helipad |

---

## 🔗 Related

- [← Back to Content](../README.md)
- [🎥 Camera Views](../Camera_Views/README.md)
- [🗺️ Primary Map — Blast.umap](../README.md#-key-map)
