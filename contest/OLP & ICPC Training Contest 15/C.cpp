/*
    Name: OLP & ICPC Training Contest 15
    Copyright:
    Author: Justinianus
    Date: 25-09-2024 19:34:59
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
    ll n, m, k, s; cin >> n >> m >> k >> s, --k, --s;
    vector<vector<ll>> edge(n);
    while (m --) {
        ll u, v; cin >> u >> v, --u, --v;
        edge[u].push_back(v);
        edge[v].push_back(u);
    }
    queue<ll> q;
    vector<bool> visited(n), color(n);
    color[s] = true, q.push(s);
    while (q.size()) {
        ll u = q.front(); q.pop();
        if (visited[u]) continue;
        visited[u] = true;
        for (ll v: edge[u]) {
            if (edge[v].size() <= 2) color[v] = true, q.push(v);
        }
    }
    cout << (color[k] ? "YES" : "NO");
    return EXIT_SUCCESS;
}