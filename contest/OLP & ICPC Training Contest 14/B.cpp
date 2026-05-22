/*
    Name: OLP & ICPC Training Contest 14
    Copyright:
    Author: Justinianus
    Date: 18-09-2024 19:32:25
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<ll> p(n);
    for (ll &i : p) cin >> i;
    if (is_sorted(begin(p), end(p))) {
        cout << 0;
    } else if (n == 2) {
        cout << -1;
    } else if (p[0] == n && p[n - 1] == 1) {
        cout << 3;
    } else if (p[0] == 1 || p[n - 1] == n) {
        cout << 1;
    } else {
        cout << 2;
    }
    return EXIT_SUCCESS;
}