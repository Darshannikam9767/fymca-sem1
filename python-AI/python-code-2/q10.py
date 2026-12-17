import numpy as np

arr = np.array([12, 15, 20, 20, 25, 30, 35, 40])

# NumPy has no direct np.mode(), so unique() + argmax() is used
values, counts = np.unique(arr, return_counts=True)
mode_val = values[np.argmax(counts)]

print("Array             :", arr)
print("Mean              :", np.mean(arr))
print("Standard Deviation:", np.std(arr))
print("Mode              :", mode_val)
print("Median            :", np.median(arr))
print("Minimum           :", np.min(arr))
print("Maximum           :", np.max(arr))