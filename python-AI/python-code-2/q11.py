from pathlib import Path
import matplotlib.pyplot as plt
from matplotlib.ticker import MaxNLocator
import pandas as pd

# Read dataset relative to this script's directory
csv_path = Path(__file__).parent / "car_prices.csv"
df = pd.read_csv(csv_path)

# Show top ten sales records
print("Top 10 Sales Records:")
print(df.head(10))

# Accept vehicle model and plot line graph (Year vs Selling_Price)
model_name = input("\nEnter vehicle model (e.g., Maruti 800 AC, Hyundai Verna 1.6 SX): ").strip()
filtered = df[df["Model"].astype(str).str.strip().str.lower() == model_name.lower()].copy()

if filtered.empty:
    print(f"No records found for model '{model_name}'.")
else:
    filtered["Year"] = pd.to_numeric(filtered["Year"], errors="coerce")
    filtered["Selling_Price"] = pd.to_numeric(filtered["Selling_Price"], errors="coerce")
    filtered = filtered.dropna(subset=["Year", "Selling_Price"]).sort_values("Year")

    if filtered.empty:
        print(f"No valid year or selling price records found for model '{model_name}'.")
    else:
        plt.figure(figsize=(10, 5))
        plt.plot(filtered["Year"], filtered["Selling_Price"], marker="o", linestyle="-")
        plt.title(f"Selling Price Over Time for {model_name}")
        plt.xlabel("Year")
        plt.ylabel("Selling Price")
        plt.gca().xaxis.set_major_locator(MaxNLocator(integer=True))
        plt.xticks(rotation=45)
        plt.grid(True)
        plt.tight_layout()
        plt.show()