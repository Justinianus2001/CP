/*
    Name: IX MaratonUSP Freshman Contest
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 11:03:03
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s;
    ll n, i = 0, res = 0; cin >> n >> s;
    vector<ll> v;
    while (i < n) {
        ll j = i;
        while (j < n && s[j] == s[i]) j++;
        v.push_back(j - i);
        i = j;
    }
    for (i = 0; i < v.size(); ++i) {
        if (i + 1 < v.size()) {
            res = max(res, min(v[i], v[i + 1]) * 2);
        }
        if (i + 2 < v.size() && v[i] + v[i + 2] >= v[i + 1]) {
            res = max(res, min(v[i] + v[i + 2], v[i + 1]) * 2);
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}