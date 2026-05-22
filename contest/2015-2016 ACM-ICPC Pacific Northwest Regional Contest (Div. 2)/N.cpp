/*
    Name: 2015-2016 ACM-ICPC Pacific Northwest Regional Contest (Div. 2)
    Copyright:
    Author: Justinianus
    Date: 14-11-2024 15:28:12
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
const string FNAME = "N";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k; cin >> n >> k;
    ll mx = 2, mn = k - 1;
    while (n --) {
        string s;
        ll x; cin >> x >> s;
        if (s == "SAFE") {
            mx = max(mx, x + 1);
        } else {
            mn = min(mn, x - 1);
        }
    }
    cout << mx << ' ' << mn;
    return EXIT_SUCCESS;
}