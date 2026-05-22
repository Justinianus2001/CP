/*
    Name: Codeforces Round 1027
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 17:08:36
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
        ll n; cin >> n;
        vector<ll> a(n), res(n);
        for (ll &x: a) cin >> x;
        vector<vector<ll>> edge(n);
        for (ll i = 0; i + 1 < n; ++i) {
            ll u, v; cin >> u >> v;
            --u, --v;
            edge[u].push_back(v);
            edge[v].push_back(u);
        }
        function<void(ll, ll, ll, ll)> dfs = [&](ll v, ll p, ll mini, ll maxi) {
            res[v] = max(a[v], mini * -1 + a[v]);
            mini = min(a[v], maxi * -1 + a[v]);
            for (ll u: edge[v]) {
                if (u == p) continue;
                dfs(u, v, mini, res[v]);
            }
        };
        dfs(0, -1, 0, 0);
        for (ll x: res) {
            cout << x << ' ';
        }
        cout << '\n';
    }
    return EXIT_SUCCESS;
}