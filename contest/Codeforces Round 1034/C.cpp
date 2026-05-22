/*
    Name: Codeforces Round 1034
    Copyright:
    Author: Justinianus
    Date: 10-07-2025 17:17:48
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
        ll n; cin >> n;
        vector<ll> a(n + 2), pre(n + 2, INT_MAX), suf(n + 2);
        for (ll i = 1; i <= n; ++i) {
            cin >> a[i];
            pre[i] = min(pre[i - 1], a[i]);
        }
        for (ll i = n; i >= 1; --i) {
            suf[i] = max(suf[i + 1], a[i]);
        }
        for (ll i = 1; i <= n; ++i) {
            cout << (a[i] == pre[i] || a[i] == suf[i]);
        }
        cout << '\n';
    }
    return EXIT_SUCCESS;
}