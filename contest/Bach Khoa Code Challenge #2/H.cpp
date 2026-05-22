/*
    Name: Bach Khoa Code Challenge #2
    Copyright:
    Author: Justinianus
    Date: 25-07-2025 13:46:35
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, k; cin >> n >> k;
        unordered_map<ll, ll> row, col, dia1, dia2;
        vector<pair<ll, ll>> cell(k);
        for (pair<ll, ll> &p: cell) {
            cin >> p.F >> p.S;
            ++row[p.F], ++col[p.S], ++dia1[p.F - p.S], ++dia2[p.F + p.S];
        }
        ll res = 1;
        for (ll i = 0; i < k; ++i) {
            ll val = 2;
            if (row[cell[i].F] > 1 || col[cell[i].S] > 1) {
                val --;
            }
            if (dia1[cell[i].F - cell[i].S] > 1 || dia2[cell[i].F + cell[i].S] > 1) {
                val --;
            }
            res = (res * val) % MOD;
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}