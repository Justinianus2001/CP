/*
    Name: Educational Codeforces Round 158
    Copyright:
    Author: Justinianus
    Date: 24-11-2023 21:38:55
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
        ll n, res = 0; cin >> n;
        vector<ll> c(n);
        for (ll &x: c) {
            cin >> x;
        }
        while (!c.back()) {
            c.pop_back();
        }
        c.push_back(1);
        for (ll i = 0; i + 1 < c.size(); i ++) {
            if (c[i] > c[i + 1]) {
                res += c[i] - c[i + 1];
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}