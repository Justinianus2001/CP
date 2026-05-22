n = int(input())
res = n - 2 + (n - 3) * (n - 2) // 2
n -= 3
t = n * (n + 1) // 2
s = (n * t * (n * 2 + 1) // 3 + t * (n + 1) - t * t) // 2
print((res + s) % 987654321)