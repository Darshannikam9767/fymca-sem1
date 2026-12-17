import datetime
import os

dir_path = input("Enter directory path (leave blank for current directory): ").strip() or "."

entries = [os.path.join(dir_path, f) for f in os.listdir(dir_path)]
entries.sort(key=os.path.getctime)

for entry in entries:
    created = datetime.datetime.fromtimestamp(os.path.getctime(entry))
    print(f"{created.strftime('%Y-%m-%d %H:%M:%S')}  -  {os.path.basename(entry)}")