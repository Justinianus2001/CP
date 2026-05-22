/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 11-04-2024 15:49:02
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
const string FNAME = "PB151";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s;
    map<string, ll> mp;
    while (cin >> s) {
        if (s == "Fin") {
            break;
        }
        if (s == "Add") {
            ll x, y; cin >> s >> x >> y >> s;
            mp[s] += x * y;
        } else {
            cin >> s;
            cout << mp[s] << '\n';
        }
    }
    return EXIT_SUCCESS;
}