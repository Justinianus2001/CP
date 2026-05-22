import numpy as np
import matplotlib.pyplot as plt

def cost(x, y):
	return (x - 2) ** 2 + (y - 3) ** 2

def grad(x, y):
	return 2 * (x - 2) + 3 * (y - 3)

def gradientDescentMomentum(x0, y0, gamma = 0.9, eta = 0.01, epsilon = 0.01, T = 10):
	x_t = [x0]
	y_t = [y0]
	v = 0
	step = 1
	while (abs(grad(x_t[-1], y_t[-1])) > epsilon) and step <= 10:
		v = gamma * v + eta * grad(x_t[-1], y_t[-1])
		x_new = x_t[-1] - v
		y_new = y_t[-1] - v
		x_t.append(x_new)
		y_t.append(y_new)
		print('Step {0}: {1}'.format(step, cost(x_new, y_new)))
		step += 1
	return (x_t, y_t)

x0 = 0
y0 = 0
eta = 0.5
epsilon = 0.001
gamma = 0.5
T = 10

(x_min, y_min) = gradientDescentMomentum(x0, y0, gamma, eta, epsilon, T)
z_min = cost(x_min[-1], y_min[-1])
print('x_min, y_min, z_min: ', x_min[-1], y_min[-1], z_min)

z = []
for x in (x_min, y_min):
	z.append(cost(x[0], x[1]))
x = x_min
y = y_min

print('Number of iterations: ', len(x))