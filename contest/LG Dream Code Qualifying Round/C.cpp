/*
    Name: LG Dream Code Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 09-05-2026 08:33:38
    Description: 
*/
#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define F first
#define S second
typedef long long ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t--) {
        ll R, C, N, ans = 0; cin >> R >> C >> N;
        vector<vector<ll>> prefS(R + 1, vector<ll>(C + 1, 0)),
        prefB(R + 1, vector<ll>(C + 1, 0)),
        prefR(R + 1, vector<ll>(C + 1, 0)),
        dp(R + 2, vector<ll>(C + 2, 0));
        vector<string> cake(R);
        string friends;
        char lastFruit;
        for (string &s: cake) cin >> s;
        cin >> friends;
        for (ll i = 1; i <= R; ++i) {
            for (ll j = 1; j <= C; ++j) {
                prefS[i][j] = prefS[i - 1][j] + prefS[i][j - 1] - prefS[i - 1][j - 1] + (cake[i - 1][j - 1] == 'S');
                prefB[i][j] = prefB[i - 1][j] + prefB[i][j - 1] - prefB[i - 1][j - 1] + (cake[i - 1][j - 1] == 'B');
                prefR[i][j] = prefR[i - 1][j] + prefR[i][j - 1] - prefR[i - 1][j - 1] + (cake[i - 1][j - 1] == 'R');
            }
        }
        auto query = [](const vector<vector<ll>>& pref, ll r1, ll c1, ll r2, ll c2) -> ll {
            return pref[r2][c2] - pref[r1 - 1][c2] - pref[r2][c1 - 1] + pref[r1 - 1][c1 - 1];
        };
        auto hasFruit = [&](char fruit, ll r1, ll c1, ll r2, ll c2) -> bool {
            if (fruit == 'S') return query(prefS, r1, c1, r2, c2) > 0;
            if (fruit == 'B') return query(prefB, r1, c1, r2, c2) > 0;
            if (fruit == 'R') return query(prefR, r1, c1, r2, c2) > 0;
            return false;
        };
        dp[1][1] = 1;
        for (ll i = 0; i < N - 1; ++i) {
            vector<vector<ll>> ndp(R + 2, vector<ll>(C + 2, 0)),
                diffH(C + 2, vector<ll>(R + 3, 0)),
                diffV(R + 2, vector<ll>(C + 3, 0));
            char fruit = friends[i];
            for (ll r1 = 1; r1 <= R; ++r1) {
                for (ll c1 = 1; c1 <= C; ++c1) {
                    if (dp[r1][c1]) {
                        ll ways = dp[r1][c1];
                        if (r1 < R) {
                            ll lo = r1, hi = R - 1, firstH = R;
                            while (lo <= hi) {
                                ll mid = (lo + hi) / 2;
                                if (hasFruit(fruit, r1, c1, mid, C)) firstH = mid, hi = mid - 1;
                                else lo = mid + 1;
                            }
                            if (firstH < R) {
                                diffH[c1][firstH + 1] = (diffH[c1][firstH + 1] + ways) % MOD;
                                diffH[c1][R + 1] = (diffH[c1][R + 1] - ways + MOD) % MOD;
                            }
                        }
                        if (c1 < C) {
                            ll lo = c1, hi = C - 1, firstV = C;
                            while (lo <= hi) {
                                ll mid = (lo + hi) / 2;
                                if (hasFruit(fruit, r1, c1, R, mid)) firstV = mid, hi = mid - 1;
                                else lo = mid + 1;
                            }
                            if (firstV < C) {
                                diffV[r1][firstV + 1] = (diffV[r1][firstV + 1] + ways) % MOD;
                                diffV[r1][C + 1] = (diffV[r1][C + 1] - ways + MOD) % MOD;
                            }
                        }
                    }
                }
            }
            for (ll c1 = 1; c1 <= C; ++c1) {
                ll running = 0;
                for (ll r = 1; r <= R; ++r) {
                    running = (running + diffH[c1][r]) % MOD;
                    ndp[r][c1] = (ndp[r][c1] + running) % MOD;
                }
            }
            for (ll r1 = 1; r1 <= R; ++r1) {
                ll running = 0;
                for (ll c = 1; c <= C; ++c) {
                    running = (running + diffV[r1][c]) % MOD;
                    ndp[r1][c] = (ndp[r1][c] + running) % MOD;
                }
            }
            dp = move(ndp);
        }
        lastFruit = friends[N - 1];
        for (ll r1 = 1; r1 <= R; ++r1) {
            for (ll c1 = 1; c1 <= C; ++c1) {
                if (dp[r1][c1] && hasFruit(lastFruit, r1, c1, R, C)) {
                    ans = (ans + dp[r1][c1]) % MOD;
                }
            }
        }
        cout << ans << '\n';
    }
    return EXIT_SUCCESS;
}