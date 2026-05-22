/*
    Name: Codeforces Round 1017
    Copyright:
    Author: Justinianus
    Date: 27-06-2025 17:29:30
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, m, k; cin >> n >> m >> k;
        vector<vector<ll>> res(n, vector<ll>(m));
        for (ll i = 0; i < n; ++i) {
            for (ll j = 0; j < m; ++j) {
                res[i][j] = ((i * m + j) % k) + 1;
            }
            if (i && res[i] == res[i - 1]) {
                res[i].push_back(res[i].front());
                res[i].erase(begin(res[i]));
            }
        }
        for (vector<ll> v: res) {
            for (ll x: v) cout << x << ' ';
            cout << '\n';
        }
    }
    return EXIT_SUCCESS;
}