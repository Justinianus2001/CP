/*
    Name: 2024-2025 ICPC, Swiss Subregional
    Copyright:
    Author: Justinianus
    Date: 02-11-2024 11:20:24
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
const string FNAME = "J";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<ll> val(n), res(n);
    for (ll i = 0, len = 1; i < 4; ++i) {
        string s;
        while (s.length() < n) {
            for (char ch = 'a'; ch <= 'z'; ++ch) {
                s += string(len, ch);
            }
        }
        s = s.substr(0, n);
        cout << "? " << s << endl;
        string t; cin >> t;
        for (ll j = 0; j < n; ++j) {
            val[j] += (t[j] - 'a') * len;
        }
        len *= 26;
    }
    for (ll i = 0; i < n; ++i) {
        res[val[i]] = i;
    }
    cout << "! ";
    for (ll i = 0; i < n; ++i) {
        cout << res[i] + 1 << ' ';
    }
    return EXIT_SUCCESS;
}