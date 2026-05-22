import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

X = np.genfromtxt('KiemTra_GiuaKy_Data.csv', dtype=float, delimiter=',', missing_values='', filling_values=0.0)
x = X[:,0:3]
y = X[:,-1]

plt.plot(x[0], x[1], x[2] ,y,'ro')
plt.show()