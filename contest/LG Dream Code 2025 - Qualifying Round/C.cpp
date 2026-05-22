/*
    Name: LG Dream Code 2025 - Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 14-06-2025 09:13:21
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

vector<vector<ll>> children, dp;
vector<ll> values;

void dfs(ll node) {
    dp[node][1] = values[node];
    if (children[node].empty()) {
        dp[node][0] = 0;
    } else {
        for (ll child: children[node]) dfs(child);
        for (ll child: children[node]) dp[node][1] += dp[child][0];
        vector<ll> benefits;
        ll baseScore = 0;
        for (ll child: children[node]) {
            baseScore += dp[child][0];
            benefits.push_back(dp[child][1] - dp[child][0]);
        }
        sort(rbegin(benefits), rend(benefits));
        ll score = baseScore + benefits[0];
        for (ll i = 1; i < benefits.size(); i++) {
            if (benefits[i] > 0) score += benefits[i];
            else break;
        }
        dp[node][0] = score;
    }
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, root = -1; cin >> n;
        values.resize(n + 1);
        children.assign(n + 1, vector<ll>());
        dp.assign(n + 1, vector<ll>(2, 0));
        for (ll i = 1; i <= n; ++i) cin >> values[i];
        for (ll i = 1; i <= n; ++i) {
            ll par; cin >> par;
            if (!par) {
                root = i;
            } else {
                children[par].push_back(i);
            }
        }
        dfs(root);
        cout << max(dp[root][0], dp[root][1]) << '\n';
    }
    return EXIT_SUCCESS;
}