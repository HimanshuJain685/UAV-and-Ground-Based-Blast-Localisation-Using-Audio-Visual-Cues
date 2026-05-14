<div align="center">

# 📁 Content

**All Unreal Engine assets used in the Blast Localisation simulation.**

[← Back to Cosys_AirSim](../README.md) &nbsp;·&nbsp; [← Back to Root](../../README.md)

---

</div>

This folder contains all custom assets, configurations, and resources used in the `Blast.umap` simulation level. Each subfolder is documented separately with full details on its assets, settings, and design decisions.

---

## 🗺️ Key Map

| Map | Description |
|---|---|
| `Blast.umap` | The primary simulation level and the **default level loaded on startup** — contains all placed actors including cameras, blast VFX, helipad, drone reference, and ambient sound |

---

## 📋 Subfolders

| Folder | Description |
|---|---|
| [`Camera_Views/`](Camera_Views/README.md) | Render Target 2D assets providing live feeds from all four camera perspectives |
| [`Explosion/`](Explosion/README.md) | ZibraVDB volumetric blast effect used as the main blast event |
| [`Helipad/`](Helipad/README.md) | Cylindrical helipad mesh and materials — aesthetic drone spawn point |
| [`MWLandscapeAutoMaterial/`](MWLandscapeAutoMaterial/README.md) | Procedural landscape and terrain assets forming the base environment |
| [`Render/`](Render/README.md) | Level Sequences and Movie Render Queue settings for all camera outputs |
| [`Sound/`](Sound/README.md) | Drone, blast, and wind audio assets with MetaSound and attenuation configs |

---

## 🔗 Related

- [← Back to Cosys_AirSim](../README.md)
- [← Back to Root](../../README.md)
