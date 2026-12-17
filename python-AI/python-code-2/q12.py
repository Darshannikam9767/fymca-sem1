import matplotlib.pyplot as plt
import numpy as np

# Store and manipulate data points with NumPy arrays
x = np.arange(1, 11)
y = x ** 2

plt.figure(figsize=(7, 4))
plt.plot(x, y, marker="o", color="blue", label="y = x²")
plt.title("Simple Plot Using NumPy Arrays and Matplotlib")
plt.xlabel("X Values")
plt.ylabel("Y Values (X²)")
plt.legend()
plt.grid(True)
plt.tight_layout()
plt.show()