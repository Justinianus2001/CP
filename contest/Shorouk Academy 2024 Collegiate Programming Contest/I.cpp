/*
    Name: Shorouk Academy 2024 Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 23-06-2024 10:24:52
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, m, k, res = 0; cin >> n >> m >> k;
        for (ll i = 0; i < n; i ++) {
            ll x; cin >> x;
            if (!(x % m)) {
                res += x / m;
            } else if (x > k) {
                res += (x - k) / m;
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}