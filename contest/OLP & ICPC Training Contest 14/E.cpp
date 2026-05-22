/*
    Name: OLP & ICPC Training Contest 14
    Copyright:
    Author: Justinianus
    Date: 18-09-2024 19:49:42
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    if (n == 1) {
        cout << 1;
    } else {
        vector<vector<ll>> pre(n, vector<ll>(2));
        vector<ll> catalan(n);
        pre[1][1] = 1, catalan[0] = catalan[1] = 1;
        for (ll i = 2; i < n; ++i) {
            for (ll j = 0; j < i; ++j) {
                catalan[i] += catalan[j] * catalan[i - j - 1] % m;
                if (catalan[i] >= m) {
                    catalan[i] -= m;
                }
            }
            if (i & 1) {
                pre[i][1] = catalan[i];
            } else {
                pre[i][0] = catalan[i >> 1] * catalan[i >> 1] % m;
                pre[i][1] = (catalan[i] - pre[i][0] + m) % m;
            }
        }
        cout << (pre[n - 1][0] + pre[n - 1][1] * 2) % m;
    }
    return EXIT_SUCCESS;
}
//  1 2 5 14 42 132 429 1430 4862 16796 58786 208012
//  1 2 3 10 24 84  239 858  2664 9724  31828 117572

//  1  0     1
//  2  1     1
//  3  0     5
//  4  4     10
//  5  0     42
//  6  25    107
//  7  0     429
//  8  196   1234
//  9  0     4862
//  10 1764  15032
//  11 0     58786
//  12 17424 190588