/*
    Name: Codeforces Round 911
    Copyright:
    Author: Justinianus
    Date: 26-11-2023 21:26:45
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
        string s;
        ll n, cur = 0, res = 0; cin >> n >> s;
        vector<ll> v;
        for (ll i = 0; i < n; i ++) {
            if (s[i] == '.') {
                cur ++;
            } else {
                v.push_back(cur);
                cur = 0;
            }
        }
        if (cur) {
            v.push_back(cur);
        }
        sort(begin(v), end(v), greater<ll>());
        if (v[0] > 2) {
            cout << "2\n";
        } else {
            cout << accumulate(begin(v), end(v), 0LL) << '\n';
        }
    }
    return EXIT_SUCCESS;
}