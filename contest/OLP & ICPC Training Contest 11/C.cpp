/*
    Name: OLP & ICPC Training Contest 11
    Copyright:
    Author: Justinianus
    Date: 31-08-2024 19:42:06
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<vector<ll>> dp(n + 1, vector<ll>(2));
    for (ll i = 1; i <= n; i ++) {
        if (!(i & 1)) {
            dp[i][0] = max(dp[i >> 1][1] + (i >> 1), dp[i - 1][1] + 1);
            dp[i][1] = min(dp[i >> 1][0], dp[i - 1][0]);
        } else {
            dp[i][0] = dp[i - 1][1] + 1;
            dp[i][1] = dp[i - 1][0];
        }
    }
    cout << dp[n][0];
    return EXIT_SUCCESS;
}