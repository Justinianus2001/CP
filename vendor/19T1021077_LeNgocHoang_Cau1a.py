import numpy as np
import pandas as pd
from matplotlib import pyplot as plt
from sklearn.linear_model import LinearRegression

data = pd.read_csv('KiemTra_GiuaKy_Data.csv', header = None)

for col in data.columns:
	data[col].fillna(data[col].mean(), inplace = True)

X = np.array(data[0]).reshape(-1, 1)
ones = np.ones((X.shape[0], 1))
Xbar = np.concatenate((X, ones), axis = 1)
y = np.array(data[3])

model = LinearRegression(fit_intercept = False)
model.fit(Xbar, y)

x_test = np.array([[1], [2], [3]])
ones = np.ones((x_test.shape[0], 1))
x_test_bar = np.concatenate((x_test, ones), axis = 1)
y_pred = model.predict(x_test_bar)
for x, y in zip(x_test, y_pred):
    print(f'x = {x[0]}, y_pred = {y}')