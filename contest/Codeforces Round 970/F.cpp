/*
    Name: Codeforces Round 970
    Copyright:
    Author: Justinianus
    Date: 01-09-2024 22:05:17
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

inline ll powMod(ll base, ll exp, ll mod) {
	base %= mod;
	ll res = 1;
	while (exp) {
		if (exp & 1) {
			res = (res * base) % mod;
		}
		base = (base * base) % mod;
		exp >>= 1;
	}
	return res;
}

inline ll inverse(ll val, ll mod) {
	return powMod(val, mod - 2, mod);
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, s = 0, res = 0; cin >> n;
        vector<ll> a(n);
        for (ll &x: a) cin >> x, s = (s + x) % MOD;
        for (ll x: a) {
            s = (s - x + MOD) % MOD;
            res = (res + (s * x % MOD)) % MOD;
        }
        res = (res * inverse(n * (n - 1) / 2, MOD)) % MOD;
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}