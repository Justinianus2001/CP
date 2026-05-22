/*
    Name: 2024-2025 ICPC NERC, Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 11-11-2024 18:09:45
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<ll> a(n + 1);
    for (ll i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    vector<vector<ll>> dp(n + 1, vector<ll>(2));
    vector<vector<string>> path(n + 1, vector<string>(2));
    dp[1][0] = a[1], dp[1][1] = a[1] << 1;
    for (ll i = 2; i <= n; ++i) {
        dp[i][0] = max(dp[i - 1][0], dp[i - 1][1]) + a[i];
        dp[i][1] = dp[i - 1][0] + (a[i] << 1);
    }
    string s;
    cout << max(dp[n][0], dp[n][1]) << "\n";
    ll j;
    if (dp[n][0] > dp[n][1]) {
        j = 0;
    } else {
        j = 1;
    }
    for (ll i = n; i >= 1; --i) {
        if (j == 0) {
            s += "O";
            if (dp[i][0] == dp[i - 1][0] + a[i]) {
                j = 0;
            } else {
                j = 1;
            }
        } else {
            s += "M";
            j = 0;
        }
    }
    reverse(s.begin(), s.end());
    cout << s;
    return EXIT_SUCCESS;
}