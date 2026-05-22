/*
    Name: Codeforces Round 969
    Copyright:
    Author: Justinianus
    Date: 30-08-2024 22:20:14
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
        ll n, a, b; cin >> n >> a >> b;
        if (a > b) swap(a, b);
        vector<ll> c(n);
        for (ll &x: c) cin >> x;
        ll gcd = __gcd(a, b);
        for (ll &x: c) {
            x %= gcd;
        }
        sort(begin(c), end(c));
        ll res = c[n - 1] - c[0];
        for (ll i = 0; i + 1 < n; i ++) {
            if (c[i] != c[i + 1]) {
                res = min(res, c[i] + gcd - c[i + 1]);
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}