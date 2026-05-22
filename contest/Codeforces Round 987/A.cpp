/*
    Name: Codeforces Round 987
    Copyright:
    Author: Justinianus
    Date: 20-11-2024 20:27:00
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
        ll n, cnt = 1, res = 1; cin >> n;
        vector<ll> h(n);
        for (ll &x: h) cin >> x;
        for (ll i = 1; i < n; ++i) {
            if (h[i] != h[i - 1]) {
                res = max(res, cnt);
                cnt = 1;
            } else {
                ++cnt;
            }
        }
        res = max(res, cnt);
        cout << n - res << '\n';
    }
    return EXIT_SUCCESS;
}