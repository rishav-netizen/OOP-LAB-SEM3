import os
from pathlib import Path

folders = [
    "Q01_Document_Export_System",
    "Q02_Electricity_Bill_Estimator",
    "Q03_Autonomous_Traffic_Signal",
    "Q04_Data_Backup_Policy",
    "Q05_Scholarship_Selection_System"
]

for folder_name in folders:
    folder = Path(folder_name)
    folder.mkdir(exist_ok=True)
    (folder / "main.cpp").touch(exist_ok=True)
    (folder / "output.txt").touch(exist_ok=True)
