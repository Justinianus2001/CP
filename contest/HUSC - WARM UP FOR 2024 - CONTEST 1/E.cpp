/*
    Name: HUSC - WARM UP FOR 2024 - CONTEST 1
    Copyright:
    Author: Justinianus
    Date: 11-03-2024 23:52:12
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
        ll n, cur = 0, res; cin >> n;
        vector<ll> v(n);
        for (ll &x: v) {
            cin >> x;
        }
        v.push_back(0);
        res = v[0], v[0] = 0;
        for (ll x: v) {
            x ? cur ++ : (res += cur / 3, cur = 0);
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}