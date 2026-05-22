/*
    Name: HUSC Training Contest
    Copyright:
    Author: Justinianus
    Date: 29-11-2023 19:55:48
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
    ll n, k, s = 0; cin >> n >> k;
    vector<vector<pair<ll, ll>>> edge(n + 5);
    for (ll i = 1; i < n; i ++) {
        ll x, y, z; cin >> x >> y >> z;
        edge[x].push_back({y, z});
        edge[y].push_back({x, z});
        s += z;
    }
    if (k > 1) {
        cout << s;
    } else {
        vector<bool> visited(n + 5);
        function<pair<ll, ll>(ll)> dfs = [&] (ll cur) {
            visited[cur] = true;
            pair<ll, ll> res = {cur, 0};
            for (pair<ll, ll> next: edge[cur]) {
                if (!visited[next.F]) {
                    pair<ll, ll> tmp = dfs(next.F);
                    tmp.S += next.S;
                    if (res.S < tmp.S) {
                        res = tmp;
                    }
                }
            }
            return res;
        };
        pair<ll, ll> val = dfs(1);
        fill(visited.begin(), visited.end(), false);
        val = dfs(val.F);
        cout << val.S;
    }
    return EXIT_SUCCESS;
}