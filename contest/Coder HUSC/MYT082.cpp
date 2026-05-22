/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 15-07-2024 17:11:40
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
const string FNAME = "MYT082";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, res = 0, cur = 0; cin >> n;
    vector<ll> v(n);
    map<ll, ll> mp;
    for (ll &x: v) cin >> x;
    mp[0] = 1;
    for (ll i = 0; i < n; i ++) {
        cur += v[i] ? 1 : -1;
        res += mp[cur] ++;
    }
    cout << res;
    return EXIT_SUCCESS;
}