/*
    Name: OLP & ICPC Training Contest 04
    Copyright:
    Author: Justinianus
    Date: 11-07-2024 20:03:02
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
    ll n, f; cin >> n >> f;
    vector<ll> p(n);
    for (ll &x: p) cin >> x;
    if (f == 1) {
        ll mx = LLONG_MIN, posMx = -1;
        for (ll i = 0; i < n; i ++) {
            p[i] += i;
            if (p[i] > mx) {
                mx = p[i];
                posMx = i;
            }
        }
        for (ll i = 0; i < n; i ++) {
            if (i != posMx) {
                cout << p[i] - mx << ' ';
            } else {
                ll res = LLONG_MAX;
                for (ll j = 0; j < n; j ++) {
                    if (i != j) {
                        res = min(res, p[i] - p[j]);
                    }
                }
                cout << res << ' ';
            }
        }
    } else {
        for (ll i = 0; i < n; i ++) {
            ll res = LLONG_MAX;
            for (ll j = 0; j < n; j ++) {
                if (i != j) {
                    res = min(res, abs(p[i] - p[j]) + abs(i - j));
                }
            }
            cout << res << ' ';
        }
    }
    return EXIT_SUCCESS;
}