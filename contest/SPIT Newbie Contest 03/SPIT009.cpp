/*
    Name: SPIT Newbie Contest 03
    Copyright:
    Author: Justinianus
    Date: 31-03-2024 20:15:51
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
const string FNAME = "SPIT009";
const ll MOD = 998244353;

ll power(ll a, ll b) {
    ll res = 1;
    for (; b; b >>= 1, a = a * a % MOD)
        if (b & 1) res = res * a % MOD;
    return res;
}

ll cal(ll k, ll n) {
    if (n < 0) return 0;
    ll x = n / k;
    ll cnt = (n % k + 1) % MOD;
    return ((k % MOD) * cal(k % MOD, x - 1) % MOD + cnt * power(k % MOD, x) % MOD) % MOD;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll k, l, r; cin >> k >> l >> r;
        cout << (cal(k, r) - cal(k, l - 1) + MOD) % MOD << '\n';
    }
    return EXIT_SUCCESS;
}