/*
    Name: IX MaratonUSP Freshman Contest
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 10:39:29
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
    ll n, m, x, y, res = 0, move; cin >> n >> m;
    vector<string> vs(n);
    vector<vector<vector<bool>>> check(n, vector<vector<bool>>(m, vector<bool>(4)));
    vector<vector<bool>> visited(n, vector<bool>(m));
    for (ll i = 0; i < n; ++i) {
        cin >> vs[i];
        for (ll j = 0; j < m; ++j) {
            if (isalpha(vs[i][j])) {
                x = i, y = j, move = vs[i][j] == 'U' ? 0 : vs[i][j] == 'R' ? 1 : vs[i][j] == 'D' ? 2 : 3;
            }
        }
    }
    while (!check[x][y][move]) {
        ll newX = x, newY = y;
        check[x][y][move] = true;
        if (!visited[x][y]) {
            visited[x][y] = true;
            res++;
        }
        if (move == 0) newX--;
        else if (move == 1) newY++;
        else if (move == 2) newX++;
        else newY--;

        if (newX < 0 || newX >= n || newY < 0 || newY >= m || vs[newX][newY] == '#') {
            move = (move + 3) % 4;
        } else {
            x = newX, y = newY;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}