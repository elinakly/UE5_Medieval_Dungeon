# Medieval Dungeon

**Medieval Dungeon** is a Unreal Engine 5 project/game.

---

## Project Overview
- Developed in **UE5**.
---
<img width="1919" height="1079" alt="image" src="https://github.com/user-attachments/assets/b0ce1019-0e6c-46d4-b21f-a5cfebbe4284" />


---
## Running the Game
```bash
git clone git@github.com:elinakly/UE5_Medieval_Dungeon.git
cd UE5_Medieval_Dungeon
```

### From Unreal Editor
1. Open `Medieval_Dungeon.uproject` in UE5.
2. Press **Play** in the editor to test the game.

### Standalone Build (No UE5 Needed)
1. Download a zip file from RELEASES 
2. Right-click the ZIP file.
3. Select “Extract All…”.
4. Choose a destination folder, e.g.:
  C:\Games\Medieval_Dungeon

5. Click Extract.
6. Open terminal and run
```bash
cd .\Windows\MedievalDungeon\Binaries\Win64\
./MedievalDungeon-Win64-Shipping.exe
```


## Git Setup
- Git is used for source control.
- `.gitignore` excludes:
- Binaries/
- DerivedDataCache/
- Intermediate/
- Saved/
- Build/

- Large UE5 assets (`.uasset`, `.umap`) are tracked via **Git LFS**.
