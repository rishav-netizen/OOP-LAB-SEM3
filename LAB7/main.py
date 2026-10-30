import os
from pathlib import Path

folders = [
    "Q01_Railway_Ticket_Fare",
    "Q02_Digital_Image_Metadata",
    "Q03_Examination_Eligibility",
    "Q04_University_Resource_Access",
    "Q05_Smart_Agriculture"
]

for folder_name in folders:
    folder = Path(folder_name)
    folder.mkdir(exist_ok=True)
    (folder / "main.cpp").touch(exist_ok=True)
    (folder / "output.txt").touch(exist_ok=True)
