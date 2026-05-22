/*
    Name: OLP & ICPC Training Contest 18
    Copyright:
    Author: Justinianus
    Date: 18-10-2024 15:31:13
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
    ll n; cin >> n;
    vector<ll> a(n), pre(n), suf(n);
    for (ll &x: a) cin >> x;
    pre[0] = a[0];
    for (ll i = 1; i < n; ++i) pre[i] = __gcd(pre[i - 1], a[i]);
    suf[n - 1] = a[n - 1];
    for (ll i = n - 2; i >= 0; --i) suf[i] = __gcd(suf[i + 1], a[i]);
    ll ans = max(pre[n - 2], suf[1]);
    for (ll i = 1; i < n - 1; ++i) ans = max(ans, __gcd(pre[i - 1], suf[i + 1]));
    cout << ans;
    return EXIT_SUCCESS;
}