/*
    Name: 2023-2024 ICPC NERC (NEERC), Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 12-11-2024 11:43:53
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, cur = 0, res = 0, prev = -1; cin >> n;
    map<ll, ll> mp;
    while (n --) {
        ll x, y; cin >> x >> y;
        ++mp[x], --mp[y];
    }
    for (auto i: mp) {
        cur += i.S;
        if (prev != -1) {
            res += i.F - prev;
        }
        if (cur > 0) {
            prev = i.F;
        } else {
            prev = -1;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}