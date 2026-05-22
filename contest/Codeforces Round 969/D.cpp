/*
    Name: Codeforces Round 969
    Copyright:
    Author: Justinianus
    Date: 30-08-2024 23:34:48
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
        ll n, all = 0; cin >> n;
        vector<vector<ll>> edge(n);
        vector<bool> visited(n);
        vector<ll> dp(3);
        for (ll i = 1; i < n; ++i) {
            ll x, y; cin >> x >> y;
            x --, y --;
            edge[x].push_back(y);
            edge[y].push_back(x);
        }
        string s; cin >> s;
        for (char &ch: s) {
            if (ch == '?') ch = '2';
        }
        function<void(ll)> dfs = [&] (ll cur) {
            bool cnt = false;
            visited[cur] = true;
            for (ll next: edge[cur]) {
                if (!visited[next]) {
                    dfs(next), cnt = true;
                }
            }
            if (!cnt) ++dp[s[cur] - '0'];
            else if (cur && s[cur] == '2') ++all;
        };
        dfs(0);
        if (s[0] == '0') cout << dp[1] + (dp[2] + 1) / 2 << '\n';
        else if (s[0] == '1') cout << dp[0] + (dp[2] + 1) / 2 << '\n';
        else if (s[0] == '2') {
            if (dp[0] == dp[1]) cout << dp[1] + (dp[2] + (all % 2)) / 2 << '\n';
            else cout << max(dp[0], dp[1]) + dp[2] / 2 << '\n';
        }
    }
    return EXIT_SUCCESS;
}