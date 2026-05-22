/*
    Name: [Mirror] Chon đoi tuyen OLP Chuyen tin 2024 - Lan 1
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 09:47:59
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
    ll n, m; cin >> n >> m;
    vector<string> vs(n);
    vector<vector<ll>> prefix(n, vector<ll>(n)), wall(n, vector<ll>(n));
    for (string &s: vs) cin >> s;
    for (ll i = 0; i < n; ++i) {
        for (ll j = 0; j < n; ++j) {
            prefix[i][j] = (i ? prefix[i - 1][j] : 0) + (j ? prefix[i][j - 1] : 0) - (i && j ? prefix[i - 1][j - 1] : 0) + (isdigit(vs[i][j]) ? vs[i][j] - '0' : 0);
            wall[i][j] = (i ? wall[i - 1][j] : 0) + (j ? wall[i][j - 1] : 0) - (i && j ? wall[i - 1][j - 1] : 0) + (vs[i][j] != '.');
        }
    }
    function<ll(ll, ll, ll)> check = [&](ll x, ll i, ll j) {
        return wall[i + x - 1][j + x - 1] - (i ? wall[i - 1][j + x - 1] : 0) - (j ? wall[i + x - 1][j - 1] : 0) + (i && j ? wall[i - 1][j - 1] : 0);
    };
    while (m --) {
        ll x; cin >> x;
        ll res = 0;
        for (ll i = 0; i + x <= n; ++i) {
            for (ll j = 0; j + x <= n; ++j) {
                if (check(x, i, j) == check(x - 2, i + 1, j + 1)) {
                    ll sum = prefix[i + x - 1][j + x - 1] - (i ? prefix[i - 1][j + x - 1] : 0) - (j ? prefix[i + x - 1][j - 1] : 0) + (i && j ? prefix[i - 1][j - 1] : 0);
                    res = max(res, sum);
                }
            }
        }
        cout << (res ? res : -1) << '\n';
    }
    return EXIT_SUCCESS;
}