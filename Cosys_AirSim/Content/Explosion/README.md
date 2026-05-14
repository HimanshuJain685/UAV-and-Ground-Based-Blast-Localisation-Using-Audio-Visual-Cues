<div align="center">

# 💥 Explosion

**Volumetric explosion VFX asset used to simulate blast events in the Blast Localisation simulation.**

[← Back to Content](../README.md) &nbsp;·&nbsp; [← Back to Cosys_AirSim](../../README.md)

---

</div>

This folder contains the **explosion effect** used as the main event in the simulation. The explosion is placed inside the level, and the available camera views observe it for visual analysis and localisation experiments.

---

## 📋 Assets

| Asset | Type | Description |
|---|---|---|
| `GroundExplosion.uasset` | ZibraVDB Volumetric Effect | Real-time 3D explosion effect with fire and smoke |

---

## 🔍 Asset Details

### 💥 `GroundExplosion.uasset`

This asset is a **real-time 3D volumetric explosion effect** powered by **ZibraVDB**. It produces a visually rich blast event inside Unreal Engine 5 that correctly appears **different from each camera's perspective** — exactly as a real explosion would — making it suitable for multi-camera stereo localisation.

The effect includes:
- 🔥 **Fireball** — the bright initial blast flash visible to all cameras
- 💨 **Smoke plume** — volumetric smoke generated after the blast

---

## 🔄 Design Decision — Why ZibraVDB?

An earlier version of this project used a **2D flipbook-based explosion** from the **Big Explosions** pack on Fab. While visually convincing from a single viewpoint, it had a fundamental limitation for this use case.

A 2D flipbook explosion looks **identical from every camera angle** and does not respond to viewpoint changes, which makes it unsuitable for stereo or multi-camera localisation.

The project was therefore upgraded to **ZibraVDB**, which provides a true **3D volumetric representation** that renders differently from each camera viewpoint, making it a much better fit for stereo triangulation and multi-view localisation.

| | 2D Flipbook (Earlier) | ZibraVDB (Current) |
|---|---|---|
| **Representation** | 2D sprite / texture sheet | True 3D volumetric field |
| **View consistency** | Same from all cameras | Different per camera |
| **Stereo suitability** | Not suitable | Fully suitable |
| **Source** | [Big Explosions — Fab](https://www.fab.com/listings/4ccb7766-cb31-4cba-9540-32722667b122) | [ZibraVDB Free Effects — Zibra AI](https://www.zibra.ai/zibravdb-free-effects) |

---

## ⚙️ In-Level Usage

The `GroundExplosion` is placed directly in `Blast.umap` as a **ZibraVDBActor** in the Outliner.

Because it is a placed actor, its blast location can be changed **directly in the Details Panel** under Transform — there is no need to open the Level Blueprint just to change the position.

### Changing the Blast Location
1. Open the **Outliner** and select `GroundExplosion`.
2. Go to the **Details Panel** → **Transform**.
3. Modify the `Location (X, Y, Z)` values to set new blast coordinates for the next simulation run.

> 💡 Example: Setting Location to `(70000.0, 0.0, 3000.0)` moves the blast to a specific test coordinate in the scene.

---



## 📜 Credits & Attribution

### Current Version

The `GroundExplosion` volumetric effect is sourced from the **ZibraVDB Free Effects Pack** by **Zibra AI**.

| | |
|---|---|
| **Asset Source** | [ZibraVDB Free Effects — Zibra AI](https://www.zibra.ai/zibravdb-free-effects) |
| **Technology** | ZibraVDB — Neural-network-based real-time VDB compression & rendering |
| **Integration** | Unreal Engine 5 ZibraVDB Plugin |
| **License** | Free for use — see [Zibra AI Terms](https://www.zibra.ai/) |

### Earlier Version (Reference)

The initial prototype used the **Big Explosions** asset pack from Fab.

| | |
|---|---|
| **Asset Source** | [Big Explosions — Fab](https://www.fab.com/listings/4ccb7766-cb31-4cba-9540-32722667b122) |
| **Type** | 2D flipbook / Niagara-style explosion asset |

---

## 🔗 Related

- [← Back to Content](../README.md)
- [🎥 Camera Views](../Camera_Views/README.md)
- [🔊 Sound Assets](../Sound/README.md)
- [🗺️ Primary Map](../README.md#-key-map)
