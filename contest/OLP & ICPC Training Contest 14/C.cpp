/*
    Name: OLP & ICPC Training Contest 14
    Copyright:
    Author: Justinianus
    Date: 18-09-2024 19:38:04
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

class DSU {
    private:
        ll *parent, *depth;
    public:
        DSU() {}
        DSU(ll num) {
            parent = new ll[num + 1]();
            depth = new ll[num + 1]();
            for (ll idx = 1; idx <= num; idx ++) {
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
    ll n, k; cin >> n >> k;
    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < n; ++i) {
        cin >> a[i].F;
        a[i].S = i + 1;
    }
    sort(a.begin(), a.end(), greater<pair<ll, ll>>());
    DSU dsu(n);
    while (k --) {
        ll u, v; cin >> u >> v;
        dsu.unionSet(u, v);
    }
    bool ok = true;
    for (ll i = 0; i < n; ++i) {
        if (dsu.findSet(a[i].S) != dsu.findSet(i + 1)) {
            ok = false;
            break;
        }
    }
    cout << (ok ? "YES" : "NO");
    return EXIT_SUCCESS;
}