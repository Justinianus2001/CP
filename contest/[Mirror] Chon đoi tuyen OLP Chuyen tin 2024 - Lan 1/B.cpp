/*
    Name: [Mirror] Chon đoi tuyen OLP Chuyen tin 2024 - Lan 1
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 08:57:00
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
        ll n, m; cin >> n >> m;
        ll a1 = n, a2 = n - 1, b1 = m, b2 = m - 1;
        if (a1 % 2 == 0) a1 /= 2;
        else a2 /= 2;
        if (b1 % 2 == 0) b1 /= 2;
        else b2 /= 2;
        a1 %= MOD, a2 %= MOD, b1 %= MOD, b2 %= MOD;
        cout << (a1 * a2 % MOD) * (b1 * b2 % MOD) % MOD << '\n';
    }
    return EXIT_SUCCESS;
}