<div align="center">

# ⚙️ Render

**Level Sequences and Render Settings for capturing simulation footage from all camera perspectives.**

[← Back to Content](../README.md) &nbsp;·&nbsp; [← Back to Cosys_AirSim](../../README.md)

---

</div>

This folder contains **Level Sequence assets** for each camera in the simulation, along with a shared **Render Settings** preset. These sequences are used to render high-quality image frame outputs from each camera perspective using Unreal Engine's **Movie Render Queue**.

---

## 📋 Assets

| Asset | Type | Camera | Frame Rate | Duration |
|---|---|---|---|---|
| `Drone_Camera.uasset` | Level Sequence | Drone Camera | 30 FPS | 5 seconds |
| `Main_Camera.uasset` | Level Sequence | Main Camera | 60 FPS | 5 seconds |
| `Stereo_Camera.uasset` | Level Sequence | Stereo Left + Stereo Right | 60 FPS | 5 seconds |
| `High_Speed_Camera.uasset` | Level Sequence | High Speed Camera | 1000 FPS | 5 seconds |
| `Render_Settings.uasset` | Movie Pipeline Config | Shared across all sequences | — | — |

---

## 🔍 Sequence Details

### 🚁📷 Drone Camera (`Drone_Camera.uasset`)
Renders the drone's onboard perspective at **30 FPS** — matching a typical real-world UAV camera frame rate. Captures 5 seconds of footage from the drone's fixed hover position.

### 📷 Main Camera (`Main_Camera.uasset`)
Renders the ground-level scene overview at **60 FPS** — a smooth, high frame rate suitable for detailed visual analysis of the blast event from the reference viewpoint.

### 📷 Stereo Camera (`Stereo_Camera.uasset`)
Renders **both the Stereo Left and Stereo Right cameras simultaneously** at **60 FPS**. The synchronised capture ensures both frames are taken at identical timestamps — essential for accurate disparity computation and stereo triangulation.

### ⚡📷 High Speed Camera (`High_Speed_Camera.uasset`)
Renders the Main Camera perspective at **1000 FPS** — simulating how a real-world high-speed camera would capture a fast transient event like a blast. At this frame rate, the initial fireball flash and rapid early dynamics of the blast are captured in full detail that would be impossible to observe at standard frame rates.

---

## 🎛️ Render Settings (`Render_Settings.uasset`)

A shared **Movie Pipeline Config** applied to all sequences during rendering.

| Setting | Value |
|---|---|
| **Export Format** | PNG |
| **Output Resolution** | `1920 × 1080` |
| **Output Directory** | `{project_dir}/Saved/MovieRenders/{camera_name}` |
| **File Name Format** | `{camera_name}_{frame_rate}FPS_{frame_number}` |

> 💡 PNG export ensures lossless image quality — important for downstream image processing, stereo matching, and localisation algorithms.

> 💡 The `{frame_number}` token in the filename ensures frames are sequentially numbered, making it straightforward to load them as an image sequence in Python or MATLAB.

---

## ▶️ How to Render

1. Open **Movie Render Queue** via `Window → Cinematics → Movie Render Queue`
2. Click **`+ Render`** — a dropdown will appear showing all available Level Sequences

![Add Render Job](../../../Images/Render_Job.png)

3. Select the camera(s) you want to render (`Drone_Camera`, `Main_Camera`, `Stereo_Camera`, `High_Speed_Camera`)
4. Under the **Settings** column for each job, assign `Render_Settings` from the dropdown

![Render Queue Jobs](../../../Images/Queue_Jobs.png)

5. Click **Render (Local)** to start rendering

> 💡 All jobs use the same `Render_Settings` preset — output goes to `{project_dir}/Saved/MovieRenders/{camera_name}/`

---

## 📂 Render Output Structure

After rendering, the output is organised as follows:

```text
Saved/
└── MovieRenders/
    ├── Drone_Camera/
    │   ├── Drone_Camera_30FPS_0001.png
    │   ├── Drone_Camera_30FPS_0002.png
    │   └── ...
    ├── Main_Camera/
    │   ├── Main_Camera_60FPS_0001.png
    │   └── ...
    ├── Stereo_Left_Camera/
    │   ├── Stereo_Left_Camera_60FPS_0001.png
    │   └── ...
    ├── Stereo_Right_Camera/
    │   ├── Stereo_Right_Camera_60FPS_0001.png
    │   └── ...
    └── High_Speed_Camera/
        ├── High_Speed_Camera_1000FPS_0001.png
        └── ...
```

---

## 🔗 Related

- [← Back to Content](../README.md)
- [🎥 Camera Views](../Camera_Views/README.md) — live render targets for the same cameras
- [🗺️ Primary Map — Blast.umap](../README.md)
