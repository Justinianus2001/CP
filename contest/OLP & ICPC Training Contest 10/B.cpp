/*
    Name: OLP & ICPC Training Contest 10
    Copyright:
    Author: Justinianus
    Date: 24-08-2024 19:36:59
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
    ll n, r, res = 1; cin >> n >> r, --r;
    vector<vector<ll>> edge(n, vector<ll>());
    vector<bool> visited(n);
    for (ll i = 0; i + 1 < n; ++i) {
        ll x, y; cin >> x >> y;
        --x, --y;
        edge[x].push_back(y);
        edge[y].push_back(x);
    }
    visited[r] = true;
    function<void(ll)> dfs = [&](ll u) {
        bool go = false;
        for (ll v : edge[u]) {
            if (!visited[v]) {
                res += go;
                visited[v] = true;
                dfs(v);
                go = true;
            }
        }
    };
    dfs(r);
    cout << res;
    return EXIT_SUCCESS;
}