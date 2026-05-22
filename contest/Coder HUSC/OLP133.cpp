/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 29-03-2024 10:40:30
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
const string FNAME = "OLP133";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    map<string, string> mp;
    string s;
    while (getline(cin, s)) {
        if (!s.length()) {
            break;
        }
        ll pos = s.find(' ');
        mp[s.substr(pos + 1)] = s.substr(0, pos);
    }
    while (cin >> s) {
        cout << (mp.count(s) ? mp[s] : "eh") << '\n';
    }
    return EXIT_SUCCESS;
}