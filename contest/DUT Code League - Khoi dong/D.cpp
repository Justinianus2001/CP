/*
    Name: DUT Code League - Khoi dong
    Copyright:
    Author: Justinianus
    Date: 05-07-2025 20:42:07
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

ll n, m;
vector<vector<ll>> grid;
vector<ll> dx = {-1, 1, 0, 0}, dy = {0, 0, -1, 1};
vector<vector<bool>> visited;
ll maxPath = 0;

bool isValid(ll x, ll y) {
    return x >= 0 && x < n && y >= 0 && y < m && grid[x][y] == 1 && !visited[x][y];
}

void dfs(ll x, ll y, ll pathLength) {
    visited[x][y] = true;
    maxPath = max(maxPath, pathLength);
    for (ll i = 0; i < 4; i++) {
        ll nx = x + dx[i];
        ll ny = y + dy[i];
        if (isValid(nx, ny)) {
            dfs(nx, ny, pathLength + 1);
        }
    }
    visited[x][y] = false;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    
    cin >> n >> m;
    grid.assign(n, vector<ll>(m));
    visited.assign(n, vector<bool>(m, false));
    for (vector<ll> &v: grid) {
        for (ll &x: v) {
            cin >> x;
        }
    }
    for (ll i = 0; i < n; ++i) {
        for (ll j = 0; j < m; ++j) {
            if (grid[i][j]) {
                dfs(i, j, 1);
            }
        }
    }
    cout << maxPath;
    return EXIT_SUCCESS;
}