/*
    Name: 2024-2025 ICPC Brazil Subregional Programming Contest
    Copyright:
    Author: Justinianus
    Date: 15-09-2024 09:08:02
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
    ll n, res; cin >> n;
    vector<vector<ll>> v(n, vector<ll>(n));
    for (vector<ll> &i : v) for (ll &j : i) cin >> j;
    if (v[0][n - 1] < v[0][0]) {
        if (v[n - 1][0] > v[0][0]) {
            res = 1;
        } else {
            res = 2;
        }
    } else {
        if (v[n - 1][0] > v[0][0]) {
            res = 0;
        } else {
            res = 3;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}