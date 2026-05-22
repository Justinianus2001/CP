/*
    Name: Codeforces Round 1032
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 09:07:19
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
        ll n; cin >> n;
        string s; cin >> s;
        bool ok = false;
        vector<bool> mp(150);
        mp[s[0]] = mp[s[n - 1]] = true;
        for (ll i = 1; i + 1 < n; ++i) {
            if (mp[s[i]]) {
                ok = true;
                break;
            }
            mp[s[i]] = true;
        }
        cout << (ok ? "Yes" : "No") << '\n';
    }
    return EXIT_SUCCESS;
}