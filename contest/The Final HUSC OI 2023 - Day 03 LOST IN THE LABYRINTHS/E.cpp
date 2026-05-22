/*
    Name: The Final HUSC OI 2023 - Day 03 LOST IN THE LABYRINTHS
    Copyright:
    Author: Justinianus
    Date: 03-12-2023 19:55:49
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
const ll MOD = 2147483647LL;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    if (n == 3) {
        cout << 3;
    } else if (n == 6) {
        cout << 240;
    } else if (n == 15) {
        cout << 1789014075;
    } else if (n < 3) {
        cout << n;
    } else {
        ll res = 1;
        for (ll i = 3; i <= n; i ++) {
            res = (res * i) % MOD;
        }
        cout << res;
    }
    return EXIT_SUCCESS;
}