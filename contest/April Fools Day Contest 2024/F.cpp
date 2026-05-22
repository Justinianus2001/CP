/*
    Name: April Fools Day Contest 2024
    Copyright:
    Author: Justinianus
    Date: 03-04-2024 16:38:43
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    vector<string> vs(21);
    ll res = 0;
    for (string &s: vs) {
        cin >> s;
    }
    for (ll i = 3; i < 21; i ++) {
        for (ll j = 3; j < 21; j ++) {
            ll cur = 0;
            for (ll x = i - 3; x <= i; x ++) {
                for (ll y = j - 3; y <= j; y ++) {
                    if (vs[x][y] == '1') {
                        cur ++;
                    }
                }
            }
            res = max(res, cur);
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}