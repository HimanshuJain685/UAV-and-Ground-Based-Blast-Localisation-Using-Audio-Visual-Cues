<div align="center">

# 🌍 MWLandscapeAutoMaterial

**Photorealistic landscape and terrain assets forming the base environment of the simulation.**

[← Back to Content](../README.md) &nbsp;·&nbsp; [← Back to Cosys_AirSim](../../README.md)

---

</div>

This folder contains all landscape and environment assets used in the simulation. The terrain is built on the **MW Landscape Auto Material** — a smart procedural landscape material system from Fab — using its **Island** environment setup as the base level for `Blast.umap`.

---

## 📋 Subfolders

| Folder | Contents |
|---|---|
| `Blueprints/` | Blueprint actors for environment behaviour and interactions |
| `Maps/` | Sub-maps and level assets included with the landscape pack |
| `Materials/` | Landscape material instances — procedural terrain surface layers |
| `Meshes/` | 3D static meshes — rocks, props, and environmental geometry |
| `Procedurals/` | Procedural foliage and scatter generation assets |
| `Textures/` | High-resolution PBR terrain textures (albedo, normal, roughness) |

---

## 🔍 About the Landscape System

The **MW Landscape Auto Material** uses **five procedural layers** to automatically blend terrain surfaces based on slope, altitude, and painted layers — covering all types of environments including islands, mountains, and flat terrain.

The **Island** map variant is used as the base for this simulation, providing a natural open-area environment suitable for the blast localisation scenario.

---

## 🖼️ Preview

![Landscape](../../../Images/Landscape.png)

---

## 📜 Credits & Attribution

| | |
|---|---|
| **Asset Source** | [MW Landscape Auto Material — Fab](https://www.fab.com/listings/6602874e-ef24-48c9-9055-a7ac07384696) |
| **Environment Used** | Island map variant |
| **Type** | Smart procedural landscape auto material — 5 procedural layers |

---

## 🔗 Related

- [← Back to Content](../README.md)
- [🗺️ Primary Map — Blast.umap](../README.md#-key-map)
- [← Back to Cosys_AirSim](../../README.md)
