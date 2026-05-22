/*
    Name: Codeforces Round 1017
    Copyright:
    Author: Justinianus
    Date: 27-06-2025 16:30:40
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
        ll n; cin >> n;
        vector<vector<ll>> a(n, vector<ll>(n));
        vector<ll> res(n << 1);
        vector<bool> have(n << 1 | 1);
        for (vector<ll> &v: a) {
            for (ll &x : v) {
                cin >> x;
            }
        }
        ll i = 0, j = 0, idx = 1;
        do {
            res[idx++] = a[i][j];
            have[a[i][j]] = true;
            if (i == j) {
                ++j;
            } else {
                ++i;
            }
        } while (j != n);
        for (ll i = 1; i <= n << 1; ++i) {
            if (!have[i]) {
                res[0] = i;
                break;
            }
        }
        for (ll x: res) {
            cout << x << ' ';
        }
        cout << '\n';
    }
    return EXIT_SUCCESS;
}