/*
    Name: OLP & ICPC Training Contest 08
    Copyright:
    Author: Justinianus
    Date: 13-08-2024 14:40:47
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
    string s;
    ll n, m, curW = 0, curB = 0, res = 0; cin >> n >> m >> s;
    for (char ch: s) {
        if (ch == '0') {
            curW = curB = 0;
        } else if (ch == '1') {
            if (curW < m) ++curW;
            else ++curB;
        } else {
            ++curB;
        }
        res = max(res, curB);
    }
    cout << res;
    return EXIT_SUCCESS;
}