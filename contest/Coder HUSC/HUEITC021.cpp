/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 25-03-2024 16:48:48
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
const string FNAME = "HUEITC021";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k, b, res = INT_MAX; cin >> n >> k >> b;
    vector<ll> pre(n + 1, 1LL);
    while (b --) {
        ll x; cin >> x;
        pre[x] = 0;
    }
    for (ll i = 1; i <= n; i ++) {
        pre[i] += pre[i - 1];
    }
    for (ll i = k; i <= n; i ++) {
        res = min(res, k - (pre[i] - pre[i - k]));
    }
    cout << res << '\n';
    return EXIT_SUCCESS;
}