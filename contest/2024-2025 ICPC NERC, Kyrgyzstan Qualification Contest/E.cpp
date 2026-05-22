/*
    Name: 2024-2025 ICPC NERC, Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 11-11-2024 16:56:16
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, res = LLONG_MAX; cin >> n >> m;
    vector<ll> h(n);
    for (ll &x: h) cin >> x;
    ll l = 0, r = 1e6 + 1;
    function<bool(ll)> check = [&](ll x) {
        ll cnt = 1;
        for (ll i = 1; i < n; ++i) {
            if (abs(h[i] - h[i - 1]) > x) ++cnt;
        }
        if (cnt == m) {
            res = min(res, x);
        }
        return cnt > m;
    };
    while (l + 1 < r) {
        ll M = (l + r) >> 1;
        if (check(M)) l = M;
        else r = M;
    }
    cout << (res == LLONG_MAX ? -1 : res);
    return EXIT_SUCCESS;
}