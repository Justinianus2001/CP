/*
    Name: The ICPC 2024 - Vietnam Central Provincial Contest
    Copyright:
    Author: Justinianus
    Date: 20-10-2024 08:03:58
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, p, q; cin >> n >> m >> p >> q, --p, --q;
    vector<pair<ll, ll>> vp = {{ -1, -1 }, { -1, 0 }, { -1, 1 }, { 0, -1 }, { 0, 1 }, { 1, -1 }, { 1, 0 }, { 1, 1 }};
    ll res = 0;
    for (auto [dx, dy] : vp) {
        ll x = p + dx, y = q + dy;
        if (x >= 0 && x < n && y >= 0 && y < m) ++res;
    }
    cout << res;
    return EXIT_SUCCESS;
}