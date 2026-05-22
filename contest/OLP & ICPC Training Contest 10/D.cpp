/*
    Name: OLP & ICPC Training Contest 10
    Copyright:
    Author: Justinianus
    Date: 24-08-2024 20:12:13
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

struct STNode {
    ll data, lazy;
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
        void Down(ll id, ll l, ll r) {
            ll mid = (l + r) >> 1;
            ll t = ST[id].lazy;
            if (t) {
                ST[id << 1].lazy += t;
                ST[id << 1].data = (mid - l + 1) * t;
                ST[id << 1 | 1].lazy += t;
                ST[id << 1 | 1].data = (r - mid) * t;
                ST[id].lazy = 0;
            }
        }
        void Build(ll id, ll l, ll r) {
            if (l == r) {
                ST[id].data = arr[l];
            } else {
                ll mid = (l + r) >> 1;
                Build(id << 1, l, mid);
                Build(id << 1 | 1, mid + 1, r);
                ST[id].data = ST[id << 1].data + ST[id << 1 | 1].data;
            }
        }
        void Update(ll id, ll l, ll r, ll u, ll v, ll val) {
            if (v < l || r < u) {
                return;
            }
            if (u <= l && r <= v) {
                ST[id].data = (r - l + 1) * val;
                ST[id].lazy = val;
                return;
            }
            ll mid = (l + r) >> 1;
            Down(id, l, r);
            Update(id << 1, l, mid, u, v, val);
            Update(id << 1 | 1, mid + 1, r, u, v, val);
            ST[id].data = ST[id << 1].data + ST[id << 1 | 1].data;
        }
        ll Query(ll id, ll l, ll r, ll u, ll v) {
            if (v < l || r < u) {
                return 0;
            }
            if (u <= l && r <= v) {
                return ST[id].data;
            }
            ll mid = (l + r) >> 1;
            Down(id, l, r);
            return Query(id << 1, l, mid, u, v) + Query(id << 1 | 1, mid + 1, r, u, v);
        }
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, q; cin >> n >> q;
    vector<ll> a(n);
    for (ll &i : a) cin >> i;
    SegmentTree st(a);
    while (q --) {
        ll t; cin >> t;
        if (t == 1) {
            ll l, r, x; cin >> l >> r >> x;
            if (max(n, q) <= 0) {
                for (ll i = l - 1; i < r; ++ i) a[i] /= x;
            }
        } else if (t == 2) {
            ll l, r, x; cin >> l >> r >> x;
            if (max(n, q) <= 0) {
                for (ll i = l - 1; i < r; ++ i) a[i] = x;
            } else {
                st.Update(1, 0, n - 1, l - 1, r - 1, x);
            }
        } else {
            ll l, r; cin >> l >> r;
            if (max(n, q) <= 0) {
                ll res = 0;
                for (ll i = l - 1; i < r; ++ i) res += a[i];
                cout << res << '\n';
            } else {
                cout << st.Query(1, 0, n - 1, l - 1, r - 1) << '\n';
            }
        }
    }
    return EXIT_SUCCESS;
}