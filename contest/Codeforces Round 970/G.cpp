/*
    Name: Codeforces Round 970
    Copyright:
    Author: Justinianus
    Date: 01-09-2024 22:41:27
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, k, gcd = 0; cin >> n >> k;
        vector<ll> a(n);
        for (ll &x: a) cin >> x, gcd = __gcd(gcd, x);
        if (n == 1) {
            cout << k - 1 + (a[0] < k) << '\n';
        } else if (!gcd) {
            cout << k << '\n';
        } else if (gcd == 1) {
            cout << n - 1 + k << '\n';
        } else {
            ll val = min(n - 1, (k - 1) / (gcd - 1)), res = val * gcd;
            k -= val * (gcd - 1);
            cout << res + k << '\n';
        }
    }
    return EXIT_SUCCESS;
}