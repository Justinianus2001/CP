/*
    Name: OLP & ICPC Training Contest 11
    Copyright:
    Author: Justinianus
    Date: 31-08-2024 20:13:00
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

class DSU {
    private:
        ll *parent, *depth, *size;
    public:
        DSU() {}
        DSU(ll num) {
            parent = new ll[num + 1]();
            depth = new ll[num + 1]();
            size = new ll[num + 1]();
            for (ll idx = 0; idx <= num; idx ++) {
                parent[idx] = idx;
                depth[idx] = 0;
                size[idx] = 1;
            }
        }
        ll getSize(ll v) {
            return size[v];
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
                size[lhs] += size[rhs];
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
    ll n, res = 0; cin >> n;
    unordered_map<ll, vector<ll>> edge;
    for (ll i = 1; i < n; ++i) {
        ll x, y; cin >> x >> y;
        x --, y --;
        if (x < y) swap(x, y);
        edge[x].push_back(y);
    }
    for (ll i = 0; i < n; ++i) {
        DSU dsu(n);
        for (ll j = i; j < n; ++j) {
            for (ll next: edge[j]) {
                if (next >= i) {
                    dsu.unionSet(j, next);
                }
            }
            res += dsu.getSize(dsu.findSet(i)) == j - i + 1;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}
//  1 4 2 3
//  2 2 2 1