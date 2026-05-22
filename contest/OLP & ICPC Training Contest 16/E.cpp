/*
    Name: OLP & ICPC Training Contest 16
    Copyright:
    Author: Justinianus
    Date: 02-10-2024 20:16:34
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
    string s, t;
    ll n, m; cin >> n >> m >> s >> t;
    unordered_map<string, bool> visited, valid;
    valid[s] = valid[t] = true;
    while (m --) {
        string x; cin >> x;
        valid[x] = true;
    }
    queue<pair<string, ll>> q;
    q.push({s, 0});
    while (!q.empty()) {
        string x = q.front().F;
        ll d = q.front().S;
        q.pop();
        if (x == t) {
            cout << d;
            return EXIT_SUCCESS;
        }
        if (visited[x]) continue;
        visited[x] = true;
        for (ll i = 0; i < n; ++i) {
            string y = x;
            y[i] = (x[i] + 1 - '0') % 10 + '0';
            if (valid[y]) q.push({y, d + 1});
            y[i] = (x[i] + 9 - '0') % 10 + '0';
            if (valid[y]) q.push({y, d + 1});
        }
    }
    cout << ":(";
    return EXIT_SUCCESS;
}