/*
    Name: Codeforces Round 937
    Copyright:
    Author: Justinianus
    Date: 09-04-2024 17:20:44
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
        string s;
        ll n, res; cin >> n >> s;
        res = n;
        for (ll i = 1; i << 1 <= n; i ++) {
            if (!(n % i)) {
                ll x = 0, y = 0;
                for (ll j = 0; j < n; j ++) {
                    x += (s[j] != s[j % i]);
                    y += (s[j] != s[(j % i) + i]);
                }
                if (min(x, y) < 2) {
                    res = min(res, i);
                    break;
                }
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}