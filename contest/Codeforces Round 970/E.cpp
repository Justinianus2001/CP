/*
    Name: Codeforces Round 970
    Copyright:
    Author: Justinianus
    Date: 01-09-2024 22:12:52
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
        ll n, res = LLONG_MAX, mxL = 0, mxR = 0; cin >> n >> s;
        vector<ll> odd(150), even(150);
        for (ll i = 0; i < n; ++i) {
            if (i & 1) ++odd[s[i]];
            else ++even[s[i]];
        }
        if (n & 1) {
            vector<ll> curOdd(150), curEven(150), newOdd(150), newEven(150);
            for (ll i = 0; i < n; i ++) {
                if (i & 1) --odd[s[i]];
                else --even[s[i]];
                mxL = 0, mxR = 0;
                for (char ch = 'a'; ch <= 'z'; ++ch) {
                    newOdd[ch] = curOdd[ch] + even[ch];
                    newEven[ch] = curEven[ch] + odd[ch];
                }
                for (char ch = 'a'; ch <= 'z'; ++ch) {
                    mxL = max(mxL, newOdd[ch]);
                    mxR = max(mxR, newEven[ch]);
                }
                res = min(res, n / 2 - mxL + n / 2 - mxR);
                if (i & 1) ++curOdd[s[i]];
                else ++curEven[s[i]];
            }
            cout << res + 1 << '\n';
        } else {
            for (char ch = 'a'; ch <= 'z'; ++ch) {
                mxL = max(mxL, odd[ch]);
                mxR = max(mxR, even[ch]);
            }
            cout << n / 2 - mxL + n / 2 - mxR << '\n';
        }
    }
    return EXIT_SUCCESS;
}