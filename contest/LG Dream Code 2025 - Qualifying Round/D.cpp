/*
    Name: LG Dream Code 2025 - Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 14-06-2025 10:21:41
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

ll n, m, x, C, D;
vector<ll> A, B;
map<tuple<ll, ll, ll, ll>, ll> memo;

ll solve(ll maskA, ll maskB, ll last_mountain, ll curr_len) {
    ll res = 0;
    if (curr_len > D) return 0;
    auto key = make_tuple(maskA, maskB, last_mountain, curr_len);
    if (memo.count(key)) return memo[key];
    if (curr_len >= C) res = 1;
    if (last_mountain != 0) {
        for (ll i = 0; i < n; ++i) {
            if (!(maskA & (1 << i))) {
                ll new_len = curr_len + A[i];
                if (last_mountain == 1) new_len += x;
                if (new_len <= D) res = (res + solve(maskA | (1 << i), maskB, 0, new_len)) % MOD;
            }
        }
    }
    if (last_mountain != 1) {
        for (ll i = 0; i < m; ++i) {
            if (!(maskB & (1 << i))) {
                ll new_len = curr_len + B[i];
                if (!last_mountain) new_len += x;
                if (new_len <= D) res = (res + solve(maskA, maskB | (1 << i), 1, new_len)) % MOD;
            }
        }
    }
    return memo[key] = res;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll ans = 0;
        cin >> n >> m >> x >> C >> D;
        A.resize(n);
        B.resize(m);
        memo.clear();
        for (ll &x: A) cin >> x;
        for (ll &x: B) cin >> x;
        for (ll i = 0; i < n; ++i)
            if (A[i] <= D) ans = (ans + solve(1 << i, 0, 0, A[i])) % MOD;
        for (ll i = 0; i < m; ++i)
            if (B[i] <= D) ans = (ans + solve(0, 1 << i, 1, B[i])) % MOD;
        cout << ans << '\n';
    }
    return EXIT_SUCCESS;
}