/*
    Name: The Final HUSC OI 2023 - Day 2 WELCOME TO MANHATTAN
    Copyright:
    Author: Justinianus
    Date: 02-12-2023 21:18:46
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

inline ll lis(vector<ll> arr) {
    vector<ll> lis(arr.size());
    ll res = 0;
    for (ll i = 0; i < arr.size(); i ++) {
        ll pos = lower_bound(lis.begin(), lis.begin() + res, arr[i]) - lis.begin();
        lis[pos] = arr[i];
        if (pos == res) {
            res ++;
        }
    }
    return res;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, d, val = 1, res = 0; cin >> n >> m >> d;
    vector<vector<ll>> edge(n + 1);
    vector<ll> deg(n + 1), rank(n + 1), v;
    map<string, ll> mp;
    while (m --) {
        string x, y; cin >> x >> y;
        if (!mp.count(x)) {
            mp[x] = val++;
        }
        if (!mp.count(y)) {
            mp[y] = val++;
        }
        edge[mp[x]].push_back(mp[y]);
        deg[mp[y]] ++;
    }
    queue<ll> q;
    for (ll i = 1; i <= n; ++i) {
        if (!deg[i]) {
            q.push(i);
            deg[i] --;
        }
    }
    ll idx = 0;
    while (q.size()) {
        ll u = q.front(); q.pop();
        rank[u] = idx ++;
        for (ll v: edge[u]) {
            if (--deg[v] == 0) {
                q.push(v);
            }
        }
    }
    for (ll i = 0; i < n; i ++) {
        string x; cin >> x;
        if (mp.count(x)) {
            v.push_back(rank[mp[x]]);
        } else {
            res ++;
        }
    }
    cout << res + n + v.size() - lis(v) * 2;
    return EXIT_SUCCESS;
}