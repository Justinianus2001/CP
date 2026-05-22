/*
    Name: HUSC Training Contest
    Copyright:
    Author: Justinianus
    Date: 29-11-2023 22:44:30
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, b, d;
    while (cin >> n >> m >> b >> d) {
        vector<string> city(n);
        vector<ll> arr(n);
        vector<vector<ll>> dp(m, vector<ll>(b, -1));
        for (string &s: city) {
            cin >> s;
        }
        function<void(ll, ll, char)> color = [&] (ll x, ll y, char ch) {
            if (x < 0 || x >= n || y < 0 || y >= m || city[x][y] != '.') {
                return;
            }
            city[x][y] = ch;
            color(x - 1, y, ch);
            color(x + 1, y, ch);
            color(x, y - 1, ch);
            color(x, y + 1, ch);
        };
        function<ll(ll, ll)> build = [&] (ll i, ll b) {
            if (i >= m && b > 0) {
                return (ll)INT_MAX;
            }
            if (!b) {
                return 0LL;
            }
            if (dp[i][b] != -1) {
                return dp[i][b];
            }
            return dp[i][b] = min(build(i + 1, b), build(i + d + 1, b - 1) + arr[i]);
        };
        color(0, 0, 'A');
        color(n - 1, m - 1, 'B');
        for (ll i = 0; i < m; i ++) {
            ll mxA = -1, mxB = n;
            for (ll j = 0; j < n; j ++) {
                if (city[j][i] == 'A') {
                    mxA = j;
                } else if (city[j][i] == 'B') {
                    mxB = min(mxB, j);
                }
            }
            arr[i] = mxB - mxA - 1;
        }
        cout << build(0, b) << '\n';
    }
    return EXIT_SUCCESS;
}