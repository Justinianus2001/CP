/*
    Name: Shorouk Academy 2024 Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 23-06-2024 09:23:01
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

ll POW(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) res = res * a;
        a = a * a, b >>= 1;
    }
    return res;

}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, res; cin >> n;
        string s = to_string(n);
        res = n;
        for (ll i = 0; i < s.length(); i ++) {
            if (i & 1) res -= min(n, POW(10, i + 1) - 1) - POW(10, i) + 1;
            // else res += min(n, POW(10, i + 1) - 1) - POW(10, i);
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}