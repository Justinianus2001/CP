/*
    Name: Codeforces Round 970
    Copyright:
    Author: Justinianus
    Date: 01-09-2024 21:52:23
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

class DSU {
    private:
        ll *parent, *depth, *size;
    public:
        DSU() {}
        DSU(ll num, string s) {
            parent = new ll[num + 1]();
            depth = new ll[num + 1]();
            size = new ll[num + 1]();
            for (ll idx = 0; idx < num; idx ++) {
                parent[idx] = idx;
                depth[idx] = 0;
                size[idx] = s[idx] == '0';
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
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        vector<ll> p(n);
        for (ll &x: p) cin >> x, --x;
        string s; cin >> s;
        DSU dsu(n, s);
        for (ll i = 0; i < n; ++i) {
            dsu.unionSet(i, p[i]);
        }
        for (ll i = 0; i < n; ++i) {
            cout << dsu.getSize(dsu.findSet(i)) << ' ';
        }
        cout << '\n';
    }
    return EXIT_SUCCESS;
}