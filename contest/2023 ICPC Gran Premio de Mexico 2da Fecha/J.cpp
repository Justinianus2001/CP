/*
    Name: 2023 ICPC Gran Premio de Mexico 2da Fecha
    Copyright:
    Author: Justinianus
    Date: 04-08-2024 13:00:17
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
const string FNAME = "J";
const ll MOD = 1e9 + 7;

class DSU {
    private:
        ll *parent, *depth;
    public:
        DSU() {}
        DSU(ll num) {
            parent = new ll[num + 1]();
            depth = new ll[num + 1]();
            for (ll idx = 0; idx <= num; idx ++) {
                parent[idx] = idx;
                depth[idx] = 0;
            }
        }
        ll findSet(ll v) {
            while (v != parent[v]) {
                v = parent[v] = parent[parent[v]];
            }
            return v;
        }
        bool unionSet(ll lhs, ll rhs) {
            if ((lhs = findSet(lhs)) != (rhs = findSet(rhs))) {
                if (depth[lhs] < depth[rhs]) {
                    swap(lhs, rhs);
                }
                parent[rhs] = lhs;
                if (depth[lhs] == depth[rhs]) {
                    depth[lhs] ++;
                }
                return true;
            }
            return false;
        }
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, q; cin >> n >> m >> q;
    vector<vector<ll>> edge(n);
    DSU dsu(n);
    while (m --) {
        ll x, y; cin >> x >> y;
        x --, y --;
        edge[x].push_back(y);
        edge[y].push_back(x);
    }
    vector<bool> vis(n);
    stack<ll> Q;
    for (ll i = 0; i < n; i ++) {
        if (edge[i].size() == 1) {
            Q.push(i);
        }
    }
    while (Q.size()) {
        ll u = Q.top(); Q.pop();
        // cout << u << ' ';
        if (!vis[u]) {
            vis[u] = true;
            for (ll v : edge[u]) {
                ll cur = -1;
                for (ll w : edge[v]) {
                    if (!vis[w]) {
                        if (cur == -1) {
                            cur = w;
                        } else {
                            goto NEXT;
                        }
                    }
                }
                Q.push(v);
                dsu.unionSet(u, v);
                NEXT:;
            }
        }
    }
    while (q --) {
        ll x, y; cin >> x >> y;
        x --, y --;
        cout << (dsu.findSet(x) == dsu.findSet(y) ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}