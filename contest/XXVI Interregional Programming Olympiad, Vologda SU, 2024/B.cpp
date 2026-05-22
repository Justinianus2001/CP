/*
    Name: XXVI Interregional Programming Olympiad, Vologda SU, 2024
    Copyright:
    Author: Justinianus
    Date: 21-07-2024 08:51:24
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
    ll n; cin >> n;
    ll x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;
    if (x1 + y1 == x2 + y2 || x1 - y1 == x2 - y2) {
        cout << 1;
    } else if ((x1 + y1) % 2 == (x2 + y2) % 2){
        ll x, y, res, X, Y;
        x = x1 + y1, y = x2 - y2, res = 0;
        X = (x + y) / 2;
        Y = (x - y) / 2;
        res += (X >= 1 && X <= n && Y >= 1 && Y <= n);
        x = x1 - y1, y = x2 + y2;
        X = (x + y) / 2;
        Y = (y - x) / 2;
        res += (X >= 1 && X <= n && Y >= 1 && Y <= n);
        cout << res;
    } else {
        cout << 0;
    }
    return EXIT_SUCCESS;
}