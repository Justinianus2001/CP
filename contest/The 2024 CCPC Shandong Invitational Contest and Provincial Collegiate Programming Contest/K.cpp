/*
    Name: The 2024 CCPC Shandong Invitational Contest and Provincial Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 06-10-2024 08:54:25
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
    ll n; cin >> n;
    ll x = n * 2 - 4;
    cout << "Yes\n";
    for (ll i = 1; i + 2 <= n; ++i) {
        for (ll j = 0; j < n; ++j) {
            cout << i << ' ';
        }
        cout << '\n';
    }
    for (ll i = 0; i < 2; ++i) {
        for (ll j = n - 1; j <= n * 2 - 4; ++j) {
            cout << j << ' ';
        }
        cout << ++x << ' ' << ++x << '\n';
    }
    return EXIT_SUCCESS;
}
//  2
//  1 2
//  3 4
//
//  3
//  1 1 1
//  2 3 4
//  2 5 6
//
//  4
//  1 1 1 1
//  2 2 2 2
//  3 4 5 6
//  3 4 7 8