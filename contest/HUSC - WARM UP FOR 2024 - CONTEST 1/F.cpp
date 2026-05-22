/*
    Name: HUSC - WARM UP FOR 2024 - CONTEST 1
    Copyright:
    Author: Justinianus
    Date: 13-03-2024 09:53:13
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

vector<ll> fact(1e5, 1);

inline ll powMod(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) {
            res = res * a % MOD;
        }
        a = a * a % MOD, b >>= 1;
    }
    return res;
}

inline ll inv(ll a) {
    return powMod(a, MOD - 2);
}

inline ll nCk(ll n, ll k) {
    if (n < k) {
        return 0;
    }
    return (fact[n] * inv(fact[k]) % MOD) * inv(fact[n - k]) % MOD;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t, k; cin >> t >> k;
    vector<ll> pre(1e5 + 5);
    for (ll i = 1; i <= 1e5; i ++) {
        fact[i] = fact[i - 1] * i % MOD;
        pre[i] = (pre[i - 1] + nCk(i, k)) % MOD;
        cout << nCk(i, k) << '\n';
    }
    while (t --) {
        ll a, b; cin >> a >> b;
        cout << (pre[b] - pre[a - 1] + MOD) % MOD << '\n';
    }
    return EXIT_SUCCESS;
}