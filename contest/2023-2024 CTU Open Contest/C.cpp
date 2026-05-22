/*
    Name: 2023-2024 CTU Open Contest
    Copyright:
    Author: Justinianus
    Date: 12-05-2024 10:35:18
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, c, lst1 = 0, lst2 = 0; cin >> n >> m >> c;
    vector<ll> lst(m + 1);
    for (ll i = 0; i < n; i ++) {
        ll x, y; cin >> x >> y;
        if (lst[x] + 1 <= c) {
            lst[x] ++;
            lst1 ++;
        } else if (lst[y] + 1 <= c) {
            lst[y] ++;
            lst2 ++;
        }
    }
    cout << lst1 << ' ' << lst2;
    return EXIT_SUCCESS;
}