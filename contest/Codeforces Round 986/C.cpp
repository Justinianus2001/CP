/*
    Name: Codeforces Round 986
    Copyright:
    Author: Justinianus
    Date: 21-11-2024 21:13:52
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
        ll n, m, v, cur, mx = -1; cin >> n >> m >> v;
        vector<ll> a(n + 2), pre(n + 2), suf(n + 2);
        for (ll i = 1; i <= n; ++i) cin >> a[i];
        cur = 0;
        for (ll i = 1; i <= n; ++i) {
            cur += a[i];
            pre[i] = pre[i - 1] + (cur >= v);
            if (cur >= v) cur = 0;
        }
        cur = 0;
        for (ll i = n; i; --i) {
            cur += a[i];
            suf[i] = suf[i + 1] + (cur >= v);
            if (cur >= v) cur = 0;
        }
        cur = 0;
        for (ll i = 1, j = 1; i <= n; ++i) {
            while (j <= n && pre[i - 1] + suf[j + 1] >= m) cur += a[j++];
            if (pre[i - 1] + suf[j] >= m) mx = max(mx, cur);
            cur -= a[i];
            if (i == j) j ++, cur = 0;
        }
        cout << mx << '\n';
    }
    return EXIT_SUCCESS;
}