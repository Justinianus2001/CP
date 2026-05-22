import math

n, p, q, r = map(int, input().split())

def cal(n, x, y):
    gcd = x // math.gcd(x, y) * y
    return n // gcd

gcd = p // math.gcd(p, q) * q
gcd = gcd // math.gcd(gcd, r) * r

print(max(cal(n, p, q) + cal(n, q, r) + cal(n, r, p) - n // gcd * 3, 0))