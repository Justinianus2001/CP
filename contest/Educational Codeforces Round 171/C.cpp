/*
    Name: Educational Codeforces Round 171
    Copyright:
    Author: Justinianus
    Date: 23-11-2024 23:08:30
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
        string s;
        ll n, need = 0; cin >> n >> s;
        ll ans = n * (n + 1) / 2;
        for (ll i = n - 1; i >= 0; --i) {
            if (s[i] == '1' && need + 1 <= i) {
                ans -= i + 1;
                need ++;
            } else {
                need = max(0LL, need - 1);
            }
        }
        cout << ans << '\n';
    }
    return EXIT_SUCCESS;
}