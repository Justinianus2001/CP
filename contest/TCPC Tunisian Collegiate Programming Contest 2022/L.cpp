/*
    Name: TCPC Tunisian Collegiate Programming Contest 2022
    Copyright:
    Author: Justinianus
    Date: 07-07-2024 09:24:39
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
    ll n, q; cin >> n >> q;
    vector<ll> c(n), res(n);
    for (ll &x: c) cin >> x, x = x ? 1 : -1;
    vector<vector<ll>> adj(n);
    map<ll, ll> mp;
    for (ll i = 0; i + 1 < n; i ++) {
        ll x, y; cin >> x >> y, x --, y --;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    function<void(ll, ll, ll)> dfs = [&] (ll u, ll v, ll d) {
        mp[d] += c[u];
        for (ll x: adj[u]) if (x != v) dfs(x, u, d + 1);
        res[u] += mp[d];
    };
    dfs(0, -1, 0);
    while (q --) {
        ll x; cin >> x;
        cout << mp[x - 1] << '\n';
    }
    return EXIT_SUCCESS;
}