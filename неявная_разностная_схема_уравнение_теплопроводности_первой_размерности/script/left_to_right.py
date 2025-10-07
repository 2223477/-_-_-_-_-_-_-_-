import matplotlib.pyplot as plt
import os

base_dir = os.path.join("..", "tdma")
file_path = os.path.join(base_dir, "output_left_to_right")

with open(file_path, "r", encoding="utf-8") as f:
    data = f.read().split()
    T = [float(x) for x in data]

N = len(T) - 1
x = [i for i in range(N + 1)]

plt.figure(figsize=(8,5))
plt.plot(x, T, marker='o', linestyle='-', color='blue', label='T(x) left-to-right')
plt.title("Распределение температуры")
plt.xlabel("Сетка i")
plt.ylabel("T")
plt.grid(True)
plt.legend()
plt.show()
