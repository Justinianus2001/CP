/*
    Name: Educational Codeforces Round 171
    Copyright:
    Author: Justinianus
    Date: 23-11-2024 22:41:37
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, ans = 0; cin >> n;
        vector<ll> a(n), dif, dif1;
        for (ll &x: a) cin >> x;
        if (n % 2 == 0) {
            for (ll i = 0; i < n; i += 2) {
                ans = max(ans, a[i + 1] - a[i]);
            }
        } else {
            ans = 1e18;
            for (ll i = 0; i < n; i += 2) {
                ll res = 0;
                for (ll j = 0; j < n; j += 2) {
                    if (j == i) {
                        j--;
                        continue;
                    }
                    res = max(res, a[j + 1] - a[j]);
                }
                ans = min(ans, res);
            }
        }
        ans = max(ans, 1LL);
        cout << ans << "\n";
    }
    return EXIT_SUCCESS;
}