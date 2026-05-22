/*
    Name: Code Tour 2024 - Code Challenge #2
    Copyright:
    Author: Justinianus
    Date: 15-06-2024 19:57:00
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, q; cin >> n >> q;
    vector<pair<ll, ll>> v(n);
    for (auto& [x, y] : v) cin >> y >> x;
    sort(begin(v), end(v));
    for (ll i = 1; i < n; i ++) {
        v[i].S += v[i - 1].S;
    }
    while (q--) {
        ll x; cin >> x;
        ll pos = upper_bound(begin(v), end(v), make_pair(x, LLONG_MAX)) - begin(v);
        ll res = LLONG_MAX;
        if (pos) res = v[pos - 1].S;
        cout << (res == LLONG_MAX ? 0 : res) << '\n';
    }
    return EXIT_SUCCESS;
}