/*
    Name: Codeforces Round 986
    Copyright:
    Author: Justinianus
    Date: 21-11-2024 20:37:21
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, b, c; cin >> n >> b >> c;
        if (c >= n) cout << n << '\n';
        else if (!b) cout << (c > n - 3 ? n - 1 : -1) << '\n';
        else cout << n - max(0LL, (n - c - 1) / b + 1) << '\n';
    }
    return EXIT_SUCCESS;
}
//  4 4 4 4 4
//  0 4 4 4 4
//  0 1 4 4 4
//  0 1 2 4 4
//  0 1 2 3 4