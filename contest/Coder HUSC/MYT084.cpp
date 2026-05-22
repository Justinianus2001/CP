/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 15-07-2024 17:29:38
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
const string FNAME = "MYT084";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    vector<string> vs;
    string s;
    ll res = 0;
    while (cin >> s) {
        vs.push_back(s);
    }
    for (ll i = 0; i < vs.size(); i ++) {
        for (ll j = 0; j < vs[i].size(); j ++) {
            if (vs[i][j] == 'x'
            && (i + 1 == vs.size() || vs[i + 1][j] == '0')
            && (j + 1 == vs[i].size() || vs[i][j + 1] == '0')) {
                res ++;
            }
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}