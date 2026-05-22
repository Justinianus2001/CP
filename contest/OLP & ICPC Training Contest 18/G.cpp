/*
    Name: OLP & ICPC Training Contest 18
    Copyright:
    Author: Justinianus
    Date: 18-10-2024 15:07:00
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s; cin >> s;
    vector<ll> pos(150);
    ll res = 0;
    for (ll i = 0; i < 26; ++i) {
        pos[s[i]] = i;
    }
    for (char ch = 'B'; ch <= 'Z'; ++ch) {
        res += abs(pos[ch] - pos[ch - 1]);
    }
    cout << res;
    return EXIT_SUCCESS;
}