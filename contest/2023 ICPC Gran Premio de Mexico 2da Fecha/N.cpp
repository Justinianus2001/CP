#include <bits/stdc++.h>

using namespace std;

void Task() {
    if (fopen("N.INP", "r")) {
        freopen("N.INP", "r", stdin);
        freopen("N.OUT", "w", stdout);
    }
}

void Solve() {
    int n, k; cin >> n >> k;
    if (k > n) {
        k = n;
    }
    vector <long long> vecA(n + k);
    for (int i = 1; i <= n; ++i) {
        cin >> vecA[i];
    }
    for (int i = n + 1; i <= n + k - 1; ++i) {
        vecA[i] = vecA[i - n];
    }
    vector <int> vecT(n + k);
    for (int i = 1; i <= n; ++i) {
        cin >> vecT[i];
    }
    for (int i = n + 1; i <= n + k - 1; ++i) {
        vecT[i] = vecT[i - n];
    }
    vector <vector <long long>> vecDP(n + k, vector <long long> (k + 1, - 1e18));
    for (int i = 1; i <= n; ++i) {
        if (vecT[i] == 1) {
            vecDP[i][1] = vecA[i];
        }
    }
    for (int len = 2; len <= k; ++len) {
        for (int i = 1; i <= n; ++i) {
            int j = i + len - 1;
            if (vecDP[i][len - 1] >= 0) {
                if (vecT[j] == 1) {
                    vecDP[i][len] = max(vecDP[i][len], vecDP[i][len - 1] + vecA[j]);
                } else {
                    vecDP[i][len] = max(vecDP[i][len], vecDP[i][len - 1] - vecA[j]);
                }
            }
            if (vecDP[i + 1][len - 1] >= 0) {
                if (vecT[i] == 1) {
                    vecDP[i][len] = max(vecDP[i][len], vecDP[i + 1][len - 1] + vecA[i]);
                } else {
                    vecDP[i][len] = max(vecDP[i][len], vecDP[i + 1][len - 1] - vecA[i]);
                }
            }
        }
    }
    vector <long long> vecSum(n + k, 0);
    for (int i = 1; i <= n + k - 1; ++i) {
        vecSum[i] = vecSum[i - 1] + (vecT[i] == 2 ? vecA[i] : 0);
    }
    long long ans = 0;
    for (int len = 1; len <= k; ++len) {
        for (int i = 1; i <= n; ++i) {
            int j = i + len - 1;
            if (vecDP[i][len] >= 0) {
                ans = max(ans, vecSum[j] - vecSum[i - 1]);
            }
        }
    }
    cout << ans;
}

int main() {
    ios_base :: sync_with_stdio(false); cin.tie(0); cout.tie(0);
    Task();
    Solve();
}