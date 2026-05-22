/*
    Name: 2015-2016 ACM-ICPC Pacific Northwest Regional Contest (Div. 2)
    Copyright:
    Author: Justinianus
    Date: 14-11-2024 15:35:42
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
const string FNAME = "O";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    vector<string> vs(n);
    vector<vector<vector<pair<ll, ll>>>> vp(n, vector<vector<pair<ll, ll>>>(m));
    for (ll i = 0; i < n; ++i) {
        cin >> vs[i];
        for (ll j = 0; j < m; ++j) {
            ll x = vs[i][j] - '0';
            if (i >= x) vp[i][j].push_back({i - x, j});
            if (j >= x) vp[i][j].push_back({i, j - x});
            if (i + x < n) vp[i][j].push_back({i + x, j});
            if (j + x < m) vp[i][j].push_back({i, j + x});
        }
    }
    priority_queue<pair<ll, pair<ll, ll>>> pq;
    vector<vector<bool>> visited(n, vector<bool>(m));
    pq.push({0, {0, 0}});
    while (!pq.empty()) {
        ll d = pq.top().F, x = pq.top().S.F, y = pq.top().S.S;
        pq.pop();
        if (visited[x][y]) continue;
        visited[x][y] = true;
        if (x == n - 1 && y == m - 1) {
            cout << -d;
            return EXIT_SUCCESS;
        }
        for (pair<ll, ll> p : vp[x][y]) {
            if (!visited[p.F][p.S]) pq.push({d - 1, p});
        }
    }
    cout << "IMPOSSIBLE";
    return EXIT_SUCCESS;
}