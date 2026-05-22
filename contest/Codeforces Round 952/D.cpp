/*
    Name: Codeforces Round 952
    Copyright:
    Author: Justinianus
    Date: 21-06-2024 17:00:43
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, m; cin >> n >> m;
        pair<ll, ll> u, d;
        vector<string> vs(n);
        bool first = true;
        for (string &s: vs) cin >> s;
        for (ll i = 0; i < n; i ++) {
            for (ll j = 0; j < m; j ++) {
                if (vs[i][j] == '#') {
                    if (first) {
                        u = {i, j};
                        first = false;
                    }
                    d = {i, j};
                }
            }
        }
        cout << (u.F + d.F) / 2 + 1 << ' ' << u.S + 1 << '\n';
    }
    return EXIT_SUCCESS;
}