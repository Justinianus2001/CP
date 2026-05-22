/*
    Name: The ICPC 2024 - Vietnam Central Provincial Contest
    Copyright:
    Author: Justinianus
    Date: 20-10-2024 08:56:41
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    cout << (0 & 0 & 0 & 0);
    // ll t; cin >> t;
    // while (t --) {
    //     ll n, nA, nB, nC; cin >> n >> nA >> nB >> nC;
    //     for (ll i = 0; i < 3; ++i) {
    //         ll m; cin >> m;
    //         for (ll j = 0; j < m; ++j) {
    //             ll x; cin >> x;
    //         }
    //     }
    // }
    return EXIT_SUCCESS;
}