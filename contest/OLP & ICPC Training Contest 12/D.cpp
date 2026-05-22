/*
    Name: OLP & ICPC Training Contest 12
    Copyright:
    Author: Justinianus
    Date: 07-09-2024 20:39:04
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, mx = 0, res = 0; cin >> n;
    vector<vector<ll>> edge(n, vector<ll>(n, INT_MAX));
    for (ll i = 1; i < n; ++i) {
        ll u, v; cin >> u >> v, --u, --v;
        edge[u][v] = edge[v][u] = 1;
    }
    for (ll i = 0; i < n; ++i) {
        edge[i][i] = 0;
    }
    //  Floyd-Warshall
    for (ll k = 0; k < n; ++k) {
        for (ll i = 0; i < n; ++i) {
            for (ll j = 0; j < n; ++j) {
                if (edge[i][k] != INT_MAX && edge[k][j] != INT_MAX) {
                    edge[i][j] = min(edge[i][j], edge[i][k] + edge[k][j]);
                    mx = max(mx, edge[i][j]);
                }
            }
        }
    }
    for (ll i = 0; i < 1 << n; ++i) {
        vector<ll> v;
        for (ll j = 0; j < n; ++j) {
            if (i >> j & 1) {
                v.push_back(j);
            }
        }
        if (v.size() > 1) {
            bool ok = true;
            for (ll j = 0; j < v.size(); ++j) {
                for (ll k = j + 1; k < v.size(); ++k) {
                    if (edge[v[j]][v[k]] != mx) {
                        ok = false;
                        goto END;
                    }
                }
            }
            END:;
            if (ok) res ++;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}