s = input()

n = len(s)
dp = [[0] * (n + 1) for i in range(n + 1)]
for i in range(n):
    dp[i][i] = 1

for L in range(2, n + 1):
    for i in range(n - L + 1):
        k = L + i - 1
        if s[i] == s[k]:
            dp[i][k] = dp[i][k - 1] + dp[i + 1][k] + 1
        else:
            dp[i][k] = dp[i][k - 1] + dp[i + 1][k] - dp[i + 1][k - 1]

print(dp[0][n - 1])