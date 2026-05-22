/*
    Name: OLP & ICPC Training Contest 09
    Copyright:
    Author: Justinianus
    Date: 16-08-2024 14:22:20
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
typedef int ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "B";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, k, mx1 = 0, mx2 = 0, ans = 0; cin >> n >> m >> k;
    vector<ll> a(n), b(m), A, B;
    map<pair<ll, ll>, bool> ump;
    for (ll i = 0; i < k; ++i) {
        pair<ll, ll> p; cin >> p.F >> p.S;
        --p.F, --p.S;
        ump[p] = true;
        mx1 = max(mx1, ++a[p.F]);
        mx2 = max(mx2, ++b[p.S]);
    }
    for (ll i = 0; i < n; i ++) {
        if (a[i] == mx1) A.push_back(i);
    }
    for (ll i = 0; i < m; i ++) {
        if (b[i] == mx2) B.push_back(i);
    }
    for (ll x: A) {
        for (ll y: B) {
            ans = max(ans, a[x] + b[y] - ump[{x, y}]);
        }
    }
    cout << ans;
    return EXIT_SUCCESS;
}