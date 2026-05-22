/*
    Name: OLP & ICPC Training Contest 11
    Copyright:
    Author: Justinianus
    Date: 31-08-2024 20:04:27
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
    ll n, q; cin >> n >> q;
    vector<ll> a(n), b(n);
    for (ll &x: a) cin >> x;
    for (ll &x: b) cin >> x;
    while (q --) {
        vector<ll> v;
        ll r1, r2, c1, c2, gcd = LLONG_MAX; cin >> r1 >> r2 >> c1 >> c2;
        for (ll i = r1 - 1; i < r2; ++i) {
            v.push_back(a[i]);
        }
        for (ll i = c1 - 1; i < c2; ++i) {
            v.push_back(b[i]);
        }
        sort(begin(v), end(v));
        for (ll i = 0; i + 1 < v.size(); ++i) {
            if (v[i] != v[i + 1])
                gcd = min(gcd, v[i + 1] - v[i]);
        }
        cout << gcd << '\n';
    }
    return EXIT_SUCCESS;
}