/*
    Name: 2024-2025 ICPC NERC, Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 11-11-2024 17:50:35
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;

class DSU {
    private:
        ll *parent, *depth, *size, *index;
    public:
        DSU() {}
        DSU(ll num) {
            parent = new ll[num + 1]();
            depth = new ll[num + 1]();
            size = new ll[num + 1]();
            index = new ll[num + 1]();
            for (ll idx = 1; idx <= num; idx ++) {
                parent[idx] = idx;
                depth[idx] = 0;
                size[idx] = 1;
                index[idx] = idx;
            }
        }
        ll getSize(ll v) {
            return size[findSet(v)];
        }
        ll getIndex(ll v) {
            return index[findSet(v)];
        }
        ll findSet(ll v) {
            while (v != parent[v]) {
                v = parent[v] = parent[parent[v]];
            }
            return v;
        }
        bool unionSet(ll lhs, ll rhs) {
            if ((lhs = findSet(lhs)) != (rhs = findSet(rhs))) {
                // if (depth[lhs] < depth[rhs]) {
                //     swap(lhs, rhs);
                // }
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
    ll n, res = 0, pos = -1; cin >> n;
    DSU dsu(n);
    vector<ll> a(n + 1);
    for (ll idx = 1; idx <= n; idx ++) {
        cin >> a[idx];
        if (a[idx]) dsu.unionSet(idx, a[idx]);
    }
    for (ll i = 1; i <= n; i ++) {
        if (!a[i] && dsu.getSize(i) > res) {
            res = dsu.getSize(i);
            pos = i;
        }
    }
    cout << pos << ' ' << res;
    return EXIT_SUCCESS;
}