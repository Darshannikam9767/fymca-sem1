import matplotlib.pyplot as plt
import pandas as pd

# Read dataset
df = pd.read_csv("car_prices.csv")

# Show top ten sales records
print("Top 10 Sales Records:")
print(df.head(10))

# Accept vehicle model and plot line graph (sale date vs selling price)
model_name = input("\nEnter vehicle model (e.g., Altima, Camry, F-150): ").strip()
filtered = df[df["model"].astype(str).str.lower() == model_name.lower()].copy()

if filtered.empty:
    print(f"No records found for model '{model_name}'.")
else:
    filtered["saledate"] = pd.to_datetime(filtered["saledate"], errors="coerce", utc=True)
    filtered = filtered.dropna(subset=["saledate", "sellingprice"]).sort_values("saledate")

    plt.figure(figsize=(10, 5))
    plt.plot(filtered["saledate"], filtered["sellingprice"], marker="o", linestyle="-")
    plt.title(f"Selling Price Over Time for {model_name}")
    plt.xlabel("Sale Date")
    plt.ylabel("Selling Price")
    plt.xticks(rotation=45)
    plt.grid(True)
    plt.tight_layout()
    plt.show()