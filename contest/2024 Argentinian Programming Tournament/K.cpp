/*
    Name: 2024 Argentinian Programming Tournament
    Copyright:
    Author: Justinianus
    Date: 01-09-2024 09:38:17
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
const string FNAME = "K";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, T = 0, A = 0, P = 0; cin >> n >> m;
    vector<string> vs(n);
    vector<vector<bool>> use(n, vector<bool>(m));
    for (string &s: vs) cin >> s;
    for (ll i = n - 1; i > 3; --i) {
        for (ll j = 0; j < m; ++j) {
            if (vs[i][j] == '#') {
                if (j && vs[i - 4][j - 1] == '#' && vs[i - 2][j - 1] == '.' && vs[i - 2][j + 1] == '.') {
                    T ++;
                    vs[i][j] = vs[i - 1][j] = vs[i - 2][j] = vs[i - 3][j] = vs[i - 4][j] =
                    vs[i - 4][j - 1] = vs[i - 4][j + 1] = '.';
                } else if (vs[i][j + 2] == '#') {
                    A ++;
                    vs[i][j] = vs[i - 1][j] = vs[i - 2][j] = vs[i - 3][j] = vs[i - 4][j] =
                    vs[i - 2][j + 1] = vs[i - 4][j + 1] =
                    vs[i][j + 2] = vs[i - 1][j + 2] = vs[i - 2][j + 2] = vs[i - 3][j + 2] = vs[i - 4][j + 2] = '.';
                } else {
                    P ++;
                    vs[i][j] = vs[i - 1][j] = vs[i - 2][j] = vs[i - 3][j] = vs[i - 4][j] =
                    vs[i - 2][j + 1] = vs[i - 4][j + 1] =
                    vs[i - 2][j + 2] = vs[i - 3][j + 2] = vs[i - 4][j + 2] = '.';
                }
            }
        }
    }
    cout << T << ' ' << A << ' ' << P;
    return EXIT_SUCCESS;
}