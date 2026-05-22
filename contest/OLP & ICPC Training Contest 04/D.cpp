/*
    Name: OLP & ICPC Training Contest 04
    Copyright:
    Author: Justinianus
    Date: 11-07-2024 19:40:01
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

inline ll lcm(ll a, ll b) {
    return a / __gcd(a, b) * b;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll l, r, res = 0; cin >> l >> r;
        for (ll i = l; i <= r; i ++) {
            for (ll j = i + 1; j <= r; j ++) {
                ll cur = lcm(i, j);
                for (ll k = j + 1; k <= r && i + j + k <= lcm(cur, k); k ++) {
                    res ++;
                }
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}