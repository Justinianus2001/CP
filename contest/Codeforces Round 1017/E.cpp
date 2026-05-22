/*
    Name: Codeforces Round 1017
    Copyright:
    Author: Justinianus
    Date: 27-06-2025 16:52:46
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, res = 0; cin >> n;
        vector<ll> a(n), cnt(30);
        for (ll i = 0; i < n; ++i) {
            cin >> a[i];
            for (ll j = 0; j < 30; ++j) {
                cnt[j] += (a[i] >> j) & 1;
            }
        }
        for (ll i = 0; i < n; ++i) {
            ll cur = 0;
            for (ll j = 0; j < 30; ++j) {
                if ((a[i] >> j) & 1) {
                    cur += (1LL << j) * (n - cnt[j]);
                } else {
                    cur += (1LL << j) * cnt[j];
                }
            }
            res = max(res, cur);
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}