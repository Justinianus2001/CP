/*
    Name: Codeforces Round 974
    Copyright:
    Author: Justinianus
    Date: 21-09-2024 23:30:23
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

struct STNode {
    ll data;
};

class SegmentTree {
    private:
        STNode *ST;
        ll *arr;
    public:
        SegmentTree() {}
        SegmentTree(vector<ll> a) {
            ll num = a.size();
            ST = new STNode[num << 2]();
            arr = new ll[num]();
            for (ll idx = 0; idx < num; idx ++) {
                arr[idx] = a[idx];
            }
            Build(1, 0, num - 1);
        }
        void Build(ll id, ll l, ll r) {
            if (l == r) {
                ST[id].data = arr[l];
            } else {
                ll mid = (l + r) >> 1;
                Build(id << 1, l, mid);
                Build(id << 1 | 1, mid + 1, r);
                ST[id].data = max(ST[id << 1].data, ST[id << 1 | 1].data);
            }
        }
        ll Query(ll id, ll l, ll r, ll u, ll v) {
            if (v < l || r < u) {
                return LLONG_MIN;
            }
            if (u <= l && r <= v) {
                return ST[id].data;
            }
            ll mid = (l + r) >> 1;
            return max(Query(id << 1, l, mid, u, v), Query(id << 1 | 1, mid + 1, r, u, v));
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
        ll n, q; cin >> n >> q;
        vector<ll> a(n);
        for (ll &x: a) cin >> x;

    }
    return EXIT_SUCCESS;
}