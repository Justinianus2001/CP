/*
    Name: 2015-2016 ACM-ICPC Pacific Northwest Regional Contest (Div. 2)
    Copyright:
    Author: Justinianus
    Date: 14-11-2024 16:41:20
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
const string FNAME = "T";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    vector<vector<ll>> v(2, vector<ll>(3));
    for (ll i = 0; i < 2; ++i)
        for (ll j = 0; j < 3; ++j)
            cin >> v[i][j];
    sort(begin(v[0]), end(v[0]));
    sort(begin(v[1]), end(v[1]));
    cout << (v[0][0] == v[1][0] && v[0][1] == v[1][1] && v[0][2] == v[1][2]
        && v[0][0] * v[0][0] + v[0][1] * v[0][1] == v[0][2] * v[0][2] ? "YES" : "NO");
    return EXIT_SUCCESS;
}