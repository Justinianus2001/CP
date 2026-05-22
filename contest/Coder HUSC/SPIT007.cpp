/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 11-04-2024 15:29:34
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
const string FNAME = "SPIT007";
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
        void Down(ll id) {
            ll t = ST[id].lazy;
            ST[id << 1].lazy += t;
            ST[id << 1].data += t;
            ST[id << 1 | 1].lazy += t;
            ST[id << 1 | 1].data += t;
            ST[id].lazy = 0;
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
        void Update(ll id, ll l, ll r, ll x, ll val) {
            if (x < l || r < x) {
                return;
            }
            if (x <= l && r <= x) {
                ST[id].data += val;
                ST[id].lazy += val;
                return;
            }
            ll mid = (l + r) >> 1;
            Down(id);
            Update(id << 1, l, mid, x, val);
            Update(id << 1 | 1, mid + 1, r, x, val);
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
            Down(id);
            return Query(id << 1, l, mid, u, v) + Query(id << 1 | 1, mid + 1, r, u, v);
        }
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, t; cin >> n;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i ++) {
        cin >> a[i];
        b[i] = !(a[i] % 3);
    }
    SegmentTree st(b);
    cin >> t;
    while (t --) {
        ll type; cin >> type;
        if (type == 1) {
            ll x; cin >> x; x --;
            a[x] /= 10;
            if (!(a[x] % 3) != b[x]) {
                b[x] = !(a[x] % 3);
                st.Update(1, 0, n - 1, x, b[x] - !b[x]);
            }
        } else {
            ll l, r; cin >> l >> r;
            cout << st.Query(1, 0, n - 1, l - 1, r - 1) << '\n';
        }
    }
    return EXIT_SUCCESS;
}