/*
    Name: Codeforces Round 937
    Copyright:
    Author: Justinianus
    Date: 09-04-2024 16:43:43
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
        string s; cin >> s;
        ll h = (s[0] - '0') * 10 + s[1] - '0';
        ll m = (s[3] - '0') * 10 + s[4] - '0';
        bool pm = false;
        if (h >= 12) {
            h -= 12;
            pm = true;
        }
        if (h == 0) {
            h = 12;
        }
        cout << setfill('0') << setw(2) << h << ':' << setfill('0') << setw(2) << m << (pm ? " PM" : " AM") << '\n';
    }
    return EXIT_SUCCESS;
}