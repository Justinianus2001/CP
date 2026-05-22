/*
    Name: Codeforces Round 1032
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 09:11:06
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, m, mx = INT_MIN, cnt = 0; cin >> n >> m;
        bool ok = false;
        vector<vector<ll>> a(n, vector<ll>(m));
        vector<ll> col(n), row(m);
        for (vector<ll> &v: a) {
            for (ll &x: v) {
                cin >> x;
                mx = max(mx, x);
            }
        }
        for (ll i = 0; i < n; ++i) {
            for (ll j = 0; j < m; ++j) {
                if (a[i][j] == mx) {
                    ++cnt;
                    ++col[i];
                    ++row[j];
                }
            }
        }
        for (ll i = 0; i < n; ++i) {
            for (ll j = 0; j < m; ++j) {
                if (col[i] + row[j] - (a[i][j] == mx) == cnt) {
                    ok = true;
                    goto END;
                }
            }
        }
        END:;
        cout << mx - ok << '\n';
    }
    return EXIT_SUCCESS;
}