/*
    Name: IX MaratonUSP Freshman Contest
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 10:01:45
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
    ll n; cin >> n;
    vector<ll> c(n);
    for (ll &x: c) cin >> x;
    sort(begin(c), end(c));
    for (ll i = 0; i < n; ++i) {
        c.push_back(c[i] + 360);
    }
    if (n == 1) {
        cout << 1;
    } else {
        ll res = INT_MAX;
        for (ll i = 0; i < n; ++i) {
            res = min(res, c[i + n - 1] - c[i] + 1);
        }
        cout << res;
    }
    return EXIT_SUCCESS;
}