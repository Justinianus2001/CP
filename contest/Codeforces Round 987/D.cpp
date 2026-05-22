/*
    Name: Codeforces Round 987
    Copyright:
    Author: Justinianus
    Date: 20-11-2024 20:56:40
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
        vector<ll> v(n + 2), pre(n + 2, 0), suf(n + 2, INT_MAX), res(n + 2);
        for (ll i = 1; i <= n; ++i) cin >> v[i];
        for (ll i = 1; i <= n; ++i) pre[i] = max(pre[i - 1], v[i]);
        for (ll i = n; i; --i) suf[i] = min(suf[i + 1], v[i]);
        for (ll i = n; i; --i) {
            if (pre[i] > suf[i + 1]) {
                res[i] = max(res[i + 1], pre[i]);
            } else {
                res[i] = pre[i];
            }
        }
        // for (ll i = 1; i <= n; ++i) {
        //     cout << pre[i] << ' ' << suf[i] << '\n';
        // }
        for (ll i = 1; i <= n; ++i) cout << res[i] << ' ';
        cout << '\n';
    }
    return EXIT_SUCCESS;
}
//  4 3 2 5 3 8 6 11 9
//  4 4 4 5 5 8 8 11 11
//  2 2 2 3 3 6 6 9  9

//  2 4 1 6 3 8 5 7
//  2 4 4 6 6 8 8 8
//  1 1 1 3 3 5 5 7