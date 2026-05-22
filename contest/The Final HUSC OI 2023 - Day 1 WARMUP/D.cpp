/*
    Name: The Final HUSC OI 2023 - Day 1 WARMUP
    Copyright:
    Author: Justinianus
    Date: 01-12-2023 20:17:31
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, s1 = 0; cin >> n;
    vector<string> vs(n);
    bool canC = false, canR = false;
    for (string &s: vs) {
        cin >> s;
        for (char ch: s) {
            s1 += ch == '1';
        }
    }
    for (ll i = 0; i < n; i ++) {
        ll curR = 0, curC = 0;
        for (ll j = 0; j < n; j ++) {
            curR += vs[i][j] == '1';
            curC += vs[j][i] == '1';
        }
        canC |= n + s1 - curR * 2 <= n;
        canR |= n + s1 - curC * 2 <= n;
    }
    if (canC && canR) {
        cout << '+';
    } else if (canC) {
        cout << '-';
    } else {
        cout << '|';
    }
    return EXIT_SUCCESS;
}