<div align="center">

# 🎥 Camera Views

**Render Target 2D assets providing live camera feeds during the Blast Localisation simulation.**

[← Back to Content](../README.md) &nbsp;·&nbsp; [← Back to Cosys_AirSim](../../README.md)

---

</div>

This folder contains four **Render Target 2D assets**, each fed by a **Scene Capture Component 2D** attached to its corresponding camera actor placed in the `Blast.umap` level. They allow real-time monitoring of every camera perspective directly inside the Unreal Engine editor during Play-in-Editor (PIE) simulation.

> ⚠️ **Why a separate `Drone_Camera` actor?**  
> AirSim drones are spawned at **runtime** and cannot have a Scene Capture Component 2D attached to them directly. To work around this, a dedicated `Drone_Camera` actor is placed at the drone's fixed hover point in the level — mimicking the drone's onboard view through the render target pipeline. This camera can be made to travel along a path if dynamic flight simulation is needed.

---

## 📋 Assets

| Asset | Type | World Position (m) | Placement |
|---|---|---|---|
| `Drone_Camera.uasset` | Render Target 2D | `(200, 0, 65)` | Hovering at AirSim drone spawn point |
| `Main_Camera.uasset` | Render Target 2D | `(0, 0, 0)` | Ground level — world origin / scene anchor |
| `Stereo_Left_Camera.uasset` | Render Target 2D | `(0, -25, 0)` | Ground level — left stereo station |
| `Stereo_Right_Camera.uasset` | Render Target 2D | `(0, 25, 0)` | Ground level — right stereo station |

> 📐 **Coordinate Convention:** X = forward into scene · Y = right · Z = up (all values in metres)

---

## 🗺️ Spatial Layout

```text
Z (up)
│
│        🚁 Drone_Camera
│           (200, 0, 65m) — hovering, facing blast zone
│
│
└─────────────────────────────────────── X (forward)
Origin
(0,0,0) 👁️ Main_Camera

👁️ Stereo_Left_Camera          👁️ Stereo_Right_Camera
     (0, -25, 0)                      (0, +25, 0)
          └──────── 50m baseline ────────┘
```

All cameras face the **+X direction**, pointing toward the blast zone.  
The stereo pair's **50m baseline** is calibrated to provide meaningful disparity for depth estimation.

---

## ⚙️ Render Target Configuration

All four render targets share identical specifications:

| Property | Value |
|---|---|
| **Resolution** | `1920 × 1080` |
| **Render Target Format** | `RTF RGBA 16F` (16-bit float, 4 channels) |
| **Capture Source** | `Final Color (LDR) in RGB` |
| **Projection Type** | `Perspective` |
| **Field of View** | Matched to each respective camera's FOV |

> 💡 `RTF RGBA 16F` retains colour precision in high-contrast blast scenes — preserving detail in both the bright flash and the dark smoke plume that 8-bit formats would clip.

> 💡 `Final Color (LDR) in RGB` outputs the fully composited, post-processed frame — including Lumen global illumination, colour grading, and tone mapping — exactly as it appears in the rendered viewport.

---

## 🔍 How It Works

```text
Camera Actor (placed in Blast.umap)
        │
        └── Scene Capture Component 2D
                │   Capture Source : Final Color (LDR) in RGB
                │   Projection     : Perspective
                │   FOV            : Matched to camera
                │
                ▼
        Render Target 2D  ──── 1920×1080 · RTF RGBA 16F
                │
                ▼
        Viewable live in Content Browser / UMG Widget / Material
```

---

## 📷 Individual Camera Details

### 🚁📷 Drone Camera — `Drone_Camera.uasset`
**Position:** `(200, 0, 65)` — 200m forward, 65m altitude

Placed at the AirSim drone's fixed hover point to replicate the onboard aerial perspective. Since AirSim spawns the drone at runtime (making direct Scene Capture attachment impossible), this static actor serves as a faithful proxy for the drone's viewpoint. The camera can be configured to follow a waypoint path to simulate dynamic flight.

**Role in pipeline:**
- Aerial view of the blast zone from the drone's vantage height of 65m
- Provides the aerial channel for multi-view blast localisation

---

### 📷 Main Camera — `Main_Camera.uasset`
**Position:** `(0, 0, 0)` — world origin, ground level

The scene anchor camera placed at the coordinate origin. Provides a **reference ground-level forward view** of the blast zone.

**Role in pipeline:**
- Scene overview and simulation monitoring during PIE
- Reference viewpoint for visual debugging of blast placement
- Ground-truth reference frame for the localisation coordinate system

---

### 📷 Stereo Left Camera — `Stereo_Left_Camera.uasset`
**Position:** `(0, -25, 0)` — 25m left of origin, ground level

The left station of the ground-based stereo pair. Paired with the right camera to form a **50m stereo baseline** for triangulation.

---

### 📷 Stereo Right Camera — `Stereo_Right_Camera.uasset`
**Position:** `(0, +25, 0)` — 25m right of origin, ground level

The right station of the ground-based stereo pair.

**Stereo Pair Role in pipeline:**
- Captures simultaneous left/right frames of the blast event
- **50m baseline** enables depth estimation for the target range
- Disparity between left/right feeds is used to triangulate the 3D blast origin `(X, Y, Z)`

---

## 🎞️ Live Feed Demo

Click the thumbnail below to watch all four camera feeds live during an active simulation run:

[![Camera Views Live Demo](../../../Images/camera_views_thumbnail.png)](https://youtu.be/WejZFvy-ciE?si=-kw7njKiSb1MO89i)

*🎬 All four camera feeds — Drone · Main · Stereo Left · Stereo Right*

---

## 🔗 Related

- [← Back to Content](../README.md)
- [💥 Blast Assets](../Explosion/README.md)
- [⚙️ Render Settings](../Render/README.md)
- [🗺️ Primary Map — Blast.umap](../README.md#-key-map)
