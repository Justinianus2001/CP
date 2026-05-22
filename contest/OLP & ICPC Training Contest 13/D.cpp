/*
    Name: OLP & ICPC Training Contest 13
    Copyright:
    Author: Justinianus
    Date: 11-09-2024 20:11:35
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
    ll n, m, k, res = 0; cin >> n >> m >> k;
    vector<ll> a(n + 1), b(m + 1);
    while (k --) {
        ll t, x, y; cin >> t >> x >> y;
        if (t == 1) {
            for (ll i = 1; i <= m; ++i) {
                res -= max(a[x], b[i]) - max(y, b[i]);
            }
            a[x] = y;
        } else {
            for (ll i = 1; i <= n; ++i) {
                res -= max(a[i], b[x]) - max(a[i], y);
            }
            b[x] = y;
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}