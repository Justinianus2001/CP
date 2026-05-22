/*
    Name: Codeforces Round 1032
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 09:47:04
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
const ll MOD = 1e9 + 7;

ll query(string l, string r, ll x, ll free = 0) {
    if (free == 2 || x == l.length()) {
        return 0;
    }
    if (free == 1) {
        ll addR = r[x] + 10;
        if (l[x] == addR) {
            return 2 + query(l, r, x + 1, 0);
        }
        if (l[x] + 1 == addR) {
            return 1 + query(l, r, x + 1, 1);
        }
        return 0 + query(l, r, x + 1, 2);
    }
    if (l[x] == r[x]) {
        return 2 + query(l, r, x + 1, 0);
    }
    if (l[x] + 1 == r[x]) {
        return 1 + query(l, r, x + 1, 1);
    }
    return 0 + query(l, r, x + 1, 2);
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        string l, r; cin >> l >> r;
        cout << query(l, r, 0) << '\n';
    }
    return EXIT_SUCCESS;
}