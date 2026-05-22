/*
    Name: OLP & ICPC Training Contest 05
    Copyright:
    Author: Justinianus
    Date: 18-07-2024 20:21:36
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

struct Matrix {
    ll num[2][2];

    Matrix operator * (Matrix a) {
        Matrix ans;
        for (ll i = 0; i <= 1; i ++) {
            for (ll j = 0; j <= 1; j ++) {
                ans.num[i][j] = 0;
                for (ll k = 0; k <= 1; k ++) {
                    ll temp = num[i][k] * a.num[k][j] % MOD;
                    ans.num[i][j] = (ans.num[i][j] + temp) % MOD;
                }
            }
        }
        return ans;
    }

    Matrix operator + (Matrix a) {
        Matrix ans;
        for (ll i = 0; i <= 1; i ++) {
            for (ll j = 0; j <= 1; j ++) {
                ans.num[i][j] = (num[i][j] + a.num[i][j]) % MOD;
            }
        }
        return ans;
    }
};

Matrix e, t, z, sum[2000005], add[2000005];

ll val[2000005];

Matrix qpow(Matrix a, ll b) {
    Matrix ans = e;
    while (b) {
        if (b & 1) {
            ans = ans * a;
        }
        a = a * a;
        b >>= 1;
    }
    return ans;
}

void Build(ll id, ll l, ll r) {
    if (l == r) {
        sum[id] = qpow(t, val[l] - 1);
        add[id] = e;
    } else {
        ll mid = (l + r) >> 1;
        Build(id << 1, l, mid);
        Build(id << 1 | 1, mid + 1, r);

        sum[id] = sum[id << 1] + sum[id << 1 | 1];
        add[id] = e;
    }
}

void Update(ll id, ll l, ll r, ll L, ll R, Matrix x) {
    if (l >= L && r <= R) {
        add[id] = add[id] * x;
        sum[id] = sum[id] * x;
    } else {
        ll mid = (l + r) >> 1;
        
        if (L <= mid)
            Update(id << 1, l, mid, L, R, x);
        if (R >= mid + 1)
            Update(id << 1 | 1, mid + 1, r, L, R, x);

        sum[id] = sum[id << 1] + sum[id << 1 | 1];
        sum[id] = sum[id] * add[id];
    }
}

Matrix Query(ll id, ll l, ll r, ll L, ll R, Matrix x) {
    if (l >= L && r <= R) {
        return sum[id] * x;
    } else {
        ll mid = (l + r) >> 1;

        Matrix ans = z;

        if (L <= mid)
            ans = ans + Query(id << 1, l, mid, L, R, x * add[id]);
        if (R >= mid + 1)
            ans = ans + Query(id << 1 | 1, mid + 1, r, L , R, x * add[id]);

        return ans;
    }
}

int main(ll argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    e.num[0][0] = 1, e.num[0][1] = 0, e.num[1][0] = 0, e.num[1][1] = 1;
    t.num[0][0] = 1, t.num[0][1] = 1, t.num[1][0] = 1, t.num[1][1] = 0;
    z.num[0][0] = 0, z.num[0][1] = 0, z.num[1][0] = 0, z.num[1][1] = 0;
    ll n, m; cin >> n;
    for (ll i = 1; i <= n; i ++) {
        cin >> val[i];
    }
    Build(1, 1, n);
    cin >> m;
    while (m --) {
        ll type; cin >> type;
        if (type == 1) {
            ll l, r, x; cin >> l >> r >> x;
            Update(1, 1, n, l, r, qpow(t, x));
        } else {
            ll l, r; cin >> l >> r;
            Matrix ans = Query(1, 1, n, l, r, e);
            cout << ans.num[0][0] << '\n';
        }
    }
    return EXIT_SUCCESS;
}
//  https://codeforces.com/contest/719/problem/E