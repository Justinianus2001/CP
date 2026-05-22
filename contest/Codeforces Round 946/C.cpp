/*
    Name: Codeforces Round 946
    Copyright:
    Author: Justinianus
    Date: 24-05-2024 11:53:06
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
    while (t --) {
        map<vector<ll>, ll> a, b, c, same;
        ll n, res = 0; cin >> n;
        vector<ll> v(n);
        for (ll &x: v) {
            cin >> x;
        }
        for (ll i = 2; i < n; i ++) {
            a[{-1, v[i - 1], v[i]}] ++;
            b[{v[i - 2], -1, v[i]}] ++;
            c[{v[i - 2], v[i - 1], -1}] ++;
            same[{v[i - 2], v[i - 1], v[i]}] ++;
        }
        for (auto x: a) {
            res += x.S * (x.S - 1) / 2;
        }
        for (auto x: b) {
            res += x.S * (x.S - 1) / 2;
        }
        for (auto x: c) {
            res += x.S * (x.S - 1) / 2;
        }
        for (auto x: same) {
            res -= x.S * (x.S - 1) / 2 * 3;
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}