/*
    Name: Code Tour 2024 - Code Challenge #1
    Copyright:
    Author: Justinianus
    Date: 08-06-2024 20:05:22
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, cur = 1, pos = -1; cin >> n;
        vector<ll> v(n);
        for (ll &x: v) {
            cin >> x;
        }
        for (ll i = 0; i < n; i ++) {
            if (cur >= v[i]) {
                if (cur == 1) pos = i;
                cur += v[i];
            } else {
                pos = -1, cur = 1;
            }
        }
        if (pos == -1) {
            cout << "NO\n";
        } else {
            for (ll i = pos - 1; i >= 0; i --) {
                if (cur >= v[i]) {
                    cur += v[i];
                } else {
                    pos = -1;
                    break;
                }
            }
            cout << (pos == -1 ? "NO" : "YES") << '\n';
        }
    }
    return EXIT_SUCCESS;
}