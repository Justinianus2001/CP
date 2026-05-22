/*
    Name: Codeforces Round 969
    Copyright:
    Author: Justinianus
    Date: 30-08-2024 21:22:15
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll l, r, res = 0; cin >> l >> r;
        for (ll i = l; ; ) {
            if (i & 1) {
                if (i + 2 <= r) {
                    res ++;
                    i += 3;
                } else {
                    break;
                }
            } else {
                if (i + 3 <= r) {
                    res ++;
                    i += 4;
                } else {
                    break;
                }
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}