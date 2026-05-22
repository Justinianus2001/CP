/*
    Name: Shorouk Academy 2024 Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 23-06-2024 10:33:26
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
const string FNAME = "L";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, ans = LLONG_MAX; cin >> n;
        vector<ll> a(n), mp(55), v, MP(55), b;
        for (ll &x: a) {
            cin >> x;
            mp[x] ++;
        }
        for (ll i = 2; i <= 50; i ++) {
            if (mp[i]) {
                v.push_back(i);
            }
        }
        n = v.size();
        for (ll i = 0; i < n; i ++) {
            ll x = v[i];
            for (ll j = 2; j * j <= x; j ++) {
                while (!(x % j)) {
                    MP[j] ++;
                    x /= j;
                }
            }
            if (x > 1) {
                MP[x] ++;
            }
        }
        for (ll i = 2; i <= 50; i ++) {
            if (MP[i]) {
                b.push_back(i);
            }
        }
        for (ll i = 0; i < 1 << b.size(); i ++) {
            ll res = 1;
            for (ll j = 0; j < b.size(); j ++) {
                if (i >> j & 1) {
                    res *= b[j];
                }
            }
            bool ok = true;
            for (ll j = 0; j < n; j ++) {
                if (__gcd(res, v[j]) == 1) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                ans = min(ans, res);
            }
        }
        cout << ans << '\n';
    }
    return EXIT_SUCCESS;
}