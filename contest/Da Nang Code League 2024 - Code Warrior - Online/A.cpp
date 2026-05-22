/*
    Name: Da Nang Code League 2024 - Code Warrior - Online
    Copyright:
    Author: Justinianus
    Date: 08-06-2024 08:51:19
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

inline long long powMod(long long base, long long exp, long long mod) {
	base %= mod;
	long long res = 1;
	while (exp) {
		if (exp & 1) {
			res = (res * base) % mod;
		}
		base = (base * base) % mod;
		exp >>= 1;
	}
	return res;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<string> v(n);
    for (string &s: v) {
        cin >> s;
    }
    ll ans = 0;
    for (ll i = 0; i < n; i ++) {
        ll cnt = 0, res = 0;
        for (ll j = 0; j < n; j ++) {
            if (v[i][j] == '#') {
                cnt ++;
            } else {
                if (cnt) res = (res + powMod(cnt, cnt, MOD)) % MOD;
                cnt = 0;
            }
        }
        if (cnt) {
            res = (res + powMod(cnt, cnt, MOD)) % MOD;
        }
        ans = max(ans, res);
    }
    cout << ans << ' ';
    ans = 0;
    for (ll i = 0; i < n; i ++) {
        ll cnt = 0, res = 0;
        for (ll j = 0; j < n; j ++) {
            if (v[j][i] == '#') {
                cnt ++;
            } else {
                if (cnt) res = (res + powMod(cnt, cnt, MOD)) % MOD;
                cnt = 0;
            }
        }
        if (cnt) {
            res = (res + powMod(cnt, cnt, MOD)) % MOD;
        }
        ans = max(ans, res);
    }
    cout << ans;
    return EXIT_SUCCESS;
}