/*
    Name: OLP & ICPC Training Contest 20
    Copyright:
    Author: Justinianus
    Date: 06-11-2024 21:05:01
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    // ll n, res = 0; cin >> n;
    // vector<ll> a(n);
    // for (ll &x: a) cin >> x;
    // for (ll i = 0; i < n; ++i) {
    //     for (ll j = i + 1; j < n; ++j) {
    //         res += (a[i] + a[j]) % 100000000;
    //     }
    // }
    // cout << res;
    ll n, res = 0; 
    cin >> n;
    vector<ll> a(n);
    ll sum = 0;

    for (ll i = 0; i < n; ++i) {
        cin >> a[i];
        sum = (sum + a[i]) % MOD;
    }

    for (ll i = 0; i < n; ++i) {
        sum = (sum - a[i] + MOD) % MOD;
        res = (res + a[i] * sum % MOD) % MOD;
    }

    // Since each pair is counted twice, we need to divide the result by 2
    res = (res * 50000000) % MOD; // 50000000 is the modular inverse of 2 under MOD 100000000

    cout << res;
    return EXIT_SUCCESS;
}