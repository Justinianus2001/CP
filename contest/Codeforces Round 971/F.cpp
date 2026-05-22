/*
    Name: Codeforces Round 971
    Copyright:
    Author: Justinianus
    Date: 03-09-2024 22:12:54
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, q; cin >> n >> q;
        vector<ll> a(n + 1), pre(n + 1);
        for (ll i = 1; i <= n; ++i) {
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i];
        }
        while (q --) {
            ll l, r; cin >> l >> r;
            --l, --r;
            ll cycL = l / n, cycR = r / n, posL = l % n, posR = r % n;
            ++cycL, ++cycR, ++posL, ++posR;
            ll res = max(0LL, cycR - cycL - 1) * pre[n];
            cout << res << ' ';
            if (posL + cycL - 1 > n) {
                res += pre[n] - pre[posL + cycL - 2];
            } else {
                res += pre[cycL - 1] + pre[n] - pre[posL + cycL - 2]; // OK
            }
            cout << res << ' ';
            if (posR >= n - cycR) {
                res += pre[n] - pre[cycR - 1] + pre[posR - n + cycR]; // OK
            } else {
                res += pre[posR + cycR] - pre[cycR];
            }
            cout << res << '\n';
        }
    }
    return EXIT_SUCCESS;
}
//  1 2 3
//  2 3 1
//  3 1 2

//  1 2 3 4 5 6 7 8 9 10
//  2 3 4 5 6 7 8 9 10 1
//  3 4 5 6 7 8 9 10 1 2
//  4 5 6 7 8 9 10 1 2 3
//  5 6 7 8 9 10 1 2 3 4
//  6 7 8 9 10 1 2 3 4 5
//  7 8 9 10 1 2 3 4 5 6
//  8 9 10 1 2 3 4 5 6 7
//  9 10 1 2 3 4 5 6 7 8
//  10 1 2 3 4 5 6 7 8 9