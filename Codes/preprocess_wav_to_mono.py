import os
import subprocess
from tqdm import tqdm  # Progress bar

# =========================
# USER CONFIGURATION
# =========================

# 👉 Add your input folder path
input_dir = r"ADD_YOUR_INPUT_FOLDER_PATH_HERE"

# 👉 Output folder (auto-created)
output_dir = os.path.join(input_dir, "mono")

# 👉 Add your FFmpeg path
ffmpeg_path = r"ADD_YOUR_FFMPEG_PATH_HERE"

os.makedirs(output_dir, exist_ok=True)

# Only WAV files
extensions = (".wav",)

# =========================
# GET FILE LIST
# =========================

files = [
    f for f in os.listdir(input_dir)
    if f.lower().endswith(extensions)
]

# =========================
# PROCESS WITH PROGRESS BAR
# =========================

for filename in tqdm(files, desc="Processing audio", unit="file"):

    input_path = os.path.join(input_dir, filename)
    output_path = os.path.join(output_dir, filename)

    cmd = [
        ffmpeg_path,
        "-y",
        "-i", input_path,

        # Take only left channel
        "-af", "pan=mono|c0=c0",

        # Preserve quality
        "-c:a", "pcm_s16le",

        output_path
    ]

    try:
        subprocess.run(cmd, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=True)
    except subprocess.CalledProcessError:
        print(f"\nFailed: {filename}")

print("All files processed successfully ✔")