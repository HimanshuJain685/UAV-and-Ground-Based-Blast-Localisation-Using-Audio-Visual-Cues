import os
import shutil
from tqdm import tqdm

# ====== INPUT ======
x = 400.0
y = -30.0
z = 40.0

# Base explosion name (default for all cameras except Drone)
explosion_name = f"Explosion_{x}_{y}_{z}"

# ====== PATHS (SET THESE BEFORE RUNNING) ======
# Option 1: Manually set paths here
source_base = ""   # e.g., r"/path/to/MovieRenders"
target_base = ""   # e.g., r"/path/to/Dataset/Visual"

# Option 2 (recommended): Use environment variables
# source_base = os.getenv("SOURCE_BASE")
# target_base = os.getenv("TARGET_BASE")

# Validate paths
if not source_base or not target_base:
    raise ValueError("Please set 'source_base' and 'target_base' before running the script.")

# Camera folders to process
cameras = [
    "Drone Camera",
    "Main Camera",
    "Stereo Left Camera",
    "Stereo Right Camera"
]

# ====== PROCESS ======
for cam in cameras:
    print(f"\n=== Processing: {cam} ===")

    # ---- Adjust explosion name ONLY for Drone Camera ----
    if cam == "Drone Camera":
        adj_x = x - 200.0
        adj_y = y
        adj_z = z - 65.0
        cam_explosion_name = f"Explosion_{adj_x}_{adj_y}_{adj_z}"
    else:
        cam_explosion_name = explosion_name

    # Source and destination paths
    src_folder = os.path.join(source_base, cam)
    dst_folder = os.path.join(target_base, cam, cam_explosion_name)

    # Ensure destination exists
    os.makedirs(dst_folder, exist_ok=True)

    # Get file list once
    files = os.listdir(src_folder)

    if not files:
        print("[WARNING] No files found, skipping...")
        continue

    copied_files = []

    # ====== STEP 1: COPY ======
    for file in tqdm(files, desc=f"Copying ({cam})", unit="file"):
        src_path = os.path.join(src_folder, file)
        dst_path = os.path.join(dst_folder, file)

        # Skip if already copied
        if os.path.exists(dst_path):
            continue

        shutil.copy2(src_path, dst_path)
        copied_files.append(file)

    # ====== STEP 2: VERIFY ======
    all_verified = True

    for file in tqdm(copied_files, desc=f"Verifying ({cam})", unit="file"):
        src_path = os.path.join(src_folder, file)
        dst_path = os.path.join(dst_folder, file)

        # Verify existence + size match
        if not os.path.exists(dst_path) or os.path.getsize(src_path) != os.path.getsize(dst_path):
            print(f"[ERROR] Verification failed: {file}")
            all_verified = False
            break

    # ====== STEP 3: DELETE (only if safe) ======
    if all_verified:
        for file in tqdm(copied_files, desc=f"Deleting ({cam})", unit="file"):
            src_path = os.path.join(src_folder, file)
            os.remove(src_path)

        print("[SUCCESS] Completed safely.")
    else:
        print("[ABORT] No files deleted due to verification failure.")

print("\n✅ All cameras processed safely.")