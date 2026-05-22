/*
    Name: Codeforces Round 1080
    Copyright:
    Author: Justinianus
    Date: 24-04-2026 09:05:26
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
        vector<ll> f(n), pre(n);
        for (ll &x: f) cin >> x;
        ll cal = (f[0] + f[n - 1]) / (n - 1);
        for (ll i = 0; i + 1 < n; ++i) {
            pre[i] = (cal + f[i + 1] - f[i]) / 2;
        }
        pre[n - 1] = cal;
        for (ll i = n - 1; i; --i) {
            pre[i] -= pre[i - 1];
        }
        for (ll x: pre) cout << x << ' ';
        cout << '\n';
    }
    return EXIT_SUCCESS;
}