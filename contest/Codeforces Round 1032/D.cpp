/*
    Name: Codeforces Round 1032
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 09:23:31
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        vector<pair<ll, ll>> pos(100), res;
        vector<vector<ll>> a(2, vector<ll>(n));
        for (ll i = 0; i < 2; ++i) {
            for (ll j = 0; j < n; ++j) {
                cin >> a[i][j];
                pos[a[i][j]] = {i, j};
            }
        }
        for (ll i = 1; i <= n << 1; ++i) {
            ll x = !(i & 1), y = ((i + 1) >> 1) - 1;
            ll curX = pos[i].F, curY = pos[i].S;
            if (curX != x) {
                res.push_back({3, pos[i].S + 1});
                swap(pos[a[curX][curY]], pos[a[!curX][curY]]);
                swap(a[curX][curY], a[!curX][curY]);
                curX = !curX;
            }
            while (pos[i].S > y) {
                if (!pos[i].F) {
                    res.push_back({1, pos[i].S});
                } else {
                    res.push_back({2, pos[i].S});
                }
                swap(pos[a[curX][curY]], pos[a[curX][curY - 1]]);
                swap(a[curX][curY], a[curX][curY - 1]);
                --curY;
            }
        }
        cout << res.size() << '\n';
        for (pair<ll, ll> &p: res) {
            cout << p.F << ' ' << p.S << '\n';
        }
    }
    return EXIT_SUCCESS;
}
// 1 2 3 4 5
// 6 7 8 9 10

// 1 3 5 7 9
// 2 4 6 8 10