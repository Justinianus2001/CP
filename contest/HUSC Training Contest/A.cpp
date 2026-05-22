/*
    Name: HUSC Training Contest
    Copyright:
    Author: Justinianus
    Date: 29-11-2023 19:55:38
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
    ll t, cnt = 0, res = 0;
    map<char, ll> mp;
    while (cin >> t) {
        if (t == -1) {
            break;
        }
        char ch;
        string s;
        cin >> ch >> s;
        if (s == "right") {
            cnt ++;
            res += t + 20 * mp[ch];
        } else {
            mp[ch] ++;
        }
    }
    cout << cnt << ' ' << res << '\n';
    return EXIT_SUCCESS;
}