/*
    Name: OLP & ICPC Training Contest 08
    Copyright:
    Author: Justinianus
    Date: 13-08-2024 15:24:00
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
    ll s; cin >> s;
    ll n = (s + 2) / 3;
    vector<vector<ll>> dp(n + 1, vector<ll>(s + 1, 0));
    for (ll i = 1; i <= n; i ++) {
        vector<ll> pre(s + 1, 0);
        for (ll j = 3; j <= s; j ++) {
            if (!j || i == 1) dp[i][j] = 1;
            else dp[i][j] = dp[i - 1][j - 1];

        }
    }
    cout << dp[n][s];
    return EXIT_SUCCESS;
}