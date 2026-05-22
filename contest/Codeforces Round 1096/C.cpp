/*
    Name: Codeforces Round 1096
    Copyright:
    Author: Justinianus
    Date: 08-05-2026 17:04:06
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
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        vector<ll> div6, div2, div3, all;
        for (ll i = 0; i < n; ++i) {
            ll x; cin >> x;
            if (x % 6 == 0) div6.push_back(x);
            else if (x % 2 == 0) div2.push_back(x);
            else if (x % 3 == 0) div3.push_back(x);
            else all.push_back(x);
        }
        for (ll x: div6) cout << x << ' ';
        for (ll x: div2) cout << x << ' ';
        for (ll x: all) cout << x << ' ';
        for (ll x: div3) cout << x << ' ';
        cout << '\n';
    }
    return EXIT_SUCCESS;
}