/*
    Name: Educational Codeforces Round 158
    Copyright:
    Author: Justinianus
    Date: 24-11-2023 21:59:29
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
        ll n, mn = LLONG_MAX, mx = LLONG_MIN, res = 0; cin >> n;
        vector<ll> a(n);
        for (ll &x: a) {
            cin >> x;
            mn = min(mn, x);
            mx = max(mx, x);
        }
        ll dis = mx - mn;
        while (dis) {
            res ++;
            dis >>= 1;
        }
        if (res) {
            cout << res << '\n';
            if (res <= n) {
                for (ll i = 0; i < res; i ++) {
                    cout << mx + 1 << ' ';
                }
                cout << '\n';
            }
        } else {
            cout << "0\n";
        }
    }
    return EXIT_SUCCESS;
}