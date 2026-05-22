/*
    Name: 2023-2024 ICPC NERC (NEERC), Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 12-11-2024 11:36:58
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

vector<vector<ll>> matrixExponent(vector<vector<ll>> a, ll b) {
    ll n = a.size();
    vector<vector<ll>> res(n, vector<ll>(n, 0));
    for (ll i = 0; i < n; ++i) res[i][i] = 1;
    while (b) {
        if (b & 1) {
            vector<vector<ll>> tmp(n, vector<ll>(n, 0));
            for (ll i = 0; i < n; ++i) for (ll j = 0; j < n; ++j) for (ll k = 0; k < n; ++k) {
                tmp[i][j] += res[i][k] * a[k][j];
            }
            res = tmp;
        }
        vector<vector<ll>> tmp(n, vector<ll>(n, 0));
        for (ll i = 0; i < n; ++i) for (ll j = 0; j < n; ++j) for (ll k = 0; k < n; ++k) {
            tmp[i][j] += a[i][k] * a[k][j];
        }
        a = tmp;
        b >>= 1;
    }
    return res;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, k; cin >> n >> m >> k;
    vector<vector<ll>> dist(n, vector<ll>(n, 0));
    for (ll i = 0; i < m; ++i) {
        ll u, v; cin >> u >> v;
        ++dist[u - 1][v - 1];
        ++dist[v - 1][u - 1];
    }
    vector<vector<ll>> res = matrixExponent(dist, k);
    cout << res[0][0];
    return EXIT_SUCCESS;
}