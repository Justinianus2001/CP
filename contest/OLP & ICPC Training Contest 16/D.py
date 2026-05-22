n, m = map(int, input().split())
t = list(map(int, input().split()))  # Convert to list
m += 1

l, r, res = -1, 2*10**18, 0

while l + 1 < r:
    M = (l + r) // 2
    if sum(M // i for i in t) >= m:  # Use generator expression
        r = M
    else:
        l = M

print(r)  # Print r instead of l to get the correct result