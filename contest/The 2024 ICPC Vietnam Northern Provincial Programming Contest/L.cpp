/*
    Name: The 2024 ICPC Vietnam Northern Provincial Programming Contest
    Copyright:
    Author: Justinianus
    Date: 27-10-2024 08:12:12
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
const string FNAME = "L";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, res = 0; cin >> n;
    vector<ll> v(1000005);
    while (n --) {
        ll x; cin >> x;
        v[x] ++;
    }
    for (ll i = 1; i <= 1000000; ++i) {
        if (v[i] > 1) {
            res += v[i] * (v[i] - 1) / 2;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}