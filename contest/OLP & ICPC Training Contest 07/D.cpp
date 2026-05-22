/*
    Name: OLP & ICPC Training Contest 07
    Copyright:
    Author: Justinianus
    Date: 01-08-2024 19:59:00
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
    ll n, res = 0; cin >> n;
    vector<ll> mid(n);
    vector<string> vs(n), cur(n, string(n, '0'));
    for (string &s: vs) cin >> s;
    function<void()> solve = [&]() {
        vector<ll> col(n), row(n);
        for (ll y = 0; y + 1 < n; y ++) {
            for (ll x = n - 1, Y = y; Y >= 0; x --, Y --) {
                if ((col[x] + row[Y]) % 2 != vs[x][Y] - '0') {
                    res ++;
                    col[x] = !col[x];
                    row[Y] = !row[Y];
                }
            }
        }
        for (ll i = 0; i < n; i ++) {
            mid[i] = (mid[i] + col[i] + row[i]) % 2;
        }
    };
    solve();
    for (ll i = 0; i < n; i ++) {
        for (ll j = i + 1; j < n; j ++) {
            swap(vs[i][j], vs[j][i]);
            swap(cur[i][j], cur[j][i]);
        }
    }
    solve();
    for (ll i = 0; i < n; i ++) {
        res += mid[i] != (vs[i][i] - '0');
    }
    cout << res;
    return EXIT_SUCCESS;
}