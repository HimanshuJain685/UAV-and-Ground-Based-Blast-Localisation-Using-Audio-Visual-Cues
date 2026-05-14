<div align="center">

# 🔊 Sound

**Audio assets used to add environmental realism and physically meaningful sound behaviour to the simulation.**

[← Back to Content](../README.md) &nbsp;·&nbsp; [← Back to Cosys_AirSim](../../README.md)

---

</div>

This folder contains the sound assets used in the simulation, grouped into **Drone**, **Explosion**, and **Wind**. These sounds are not only included for immersion, but also to make the scene behave more realistically from an audio perspective.

---

## 📋 Subfolders

| Folder | Contents |
|---|---|
| `Drone/` | Drone ego sound, MetaSound, and attenuation settings |
| `Explosion/` | Explosion sound, MetaSound, and attenuation settings |
| `Wind/` | Ambient wind sound assets used in the level |

---

## 🚁 Drone Sound

The drone sound is placed at the exact hovering position of the drone in the level, so it behaves as a real **point source** — attenuating naturally with listener distance.

The source drone audio from the DroneAudioSet is an **8-channel recording**. For proper 3D spatial audio in Unreal Engine, a **mono signal is required** — multi-channel sounds cannot be correctly spatialized as they already encode directional information across channels. A single channel was selectively extracted from the 8-channel source to produce a clean mono signal. This mono signal was then routed through a **MetaSound**, which outputs a **2-channel signal with both channels carrying the identical mono content**. One channel was dropped to give a true single-channel output ready for 3D spatialization and distance-based attenuation.

### Assets

| Asset | Description |
|---|---|
| `Drone_Sound.uasset` | Source drone sound (stereo recording) |
| `MS_Drone.uasset` | MetaSound that converts stereo to mono and drives playback |
| `ATT_Drone.uasset` | Sound attenuation settings for the drone |

### Attenuation (`ATT_Drone.uasset`)

| Setting | Value |
|---|---|
| **Attenuation Function** | Natural Sound |
| **Attenuation Shape** | Sphere |
| **Inner Radius** | 100.0 cm (1 m) |
| **Falloff Distance** | 100000.0 cm (1 km) |

---

## 💥 Explosion Sound

The explosion sound uses **MetaSound** with an additional physically motivated effect: **playback delay based on the speed of sound**.

In real life, sound from an explosion travels at ~343 m/s, so observers at different distances hear the blast at different times. This delay is computed and applied in the MetaSound to correctly simulate that propagation — the further an observer is from the explosion, the longer it takes for them to hear it.

### Assets

| Asset | Description |
|---|---|
| `Explosion_Sound.uasset` | Base explosion sound asset |
| `MS_Explosion.uasset` | MetaSound driving explosion playback with speed-of-sound delay |
| `ATT_Explosion.uasset` | Sound attenuation settings for the explosion |

### Attenuation (`ATT_Explosion.uasset`)

| Setting | Value |
|---|---|
| **Attenuation Function** | Natural Sound |
| **Attenuation Shape** | Sphere |
| **Inner Radius** | 1000.0 cm (10 m) |
| **Falloff Distance** | 100000.0 cm (1 km) |
| **Air Absorption** | Enabled (Linear, 800 Hz–20 kHz cutoff range) |

> 💡 Air absorption further attenuates high-frequency content over long distances, matching how real explosion sound loses its sharp crack and becomes a low rumble as it travels.

---

## 🌬️ Wind Sound

Wind sound is placed directly in the scene as ambient environmental audio, giving the outdoor open landscape a natural acoustic background.

### Assets

| Asset | Description |
|---|---|
| `Wind_Sound.uasset` | Base wind sound asset |
| `MS_Wind.uasset` | MetaSound used for wind audio playback in the scene |

---

## 📜 Credits & Attribution

| Asset | Source | Used for |
|---|---|---|
| Drone ego sound | [DroneAudioSet — Hugging Face](https://huggingface.co/datasets/ahlab-drone-project/DroneAudioSet) | Source audio for drone ego sound |
| Explosion sound | [Pixabay](https://pixabay.com/) | Base explosion sound effect |
| Wind sound | [Pixabay](https://pixabay.com/) | Ambient wind sound |

> 💡 Pixabay audio is free to use without attribution under the [Pixabay Content License](https://pixabay.com/service/license-summary/), but credit is given here for transparency.

---

## 🔗 Related

- [← Back to Content](../README.md)
- [💥 Explosion Assets](../Explosion/README.md)
- [🎥 Camera Views](../Camera_Views/README.md)
- [🗺️ Primary Map — Blast.umap](../README.md#-key-map)
