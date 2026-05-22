/*
    Name: OLP & ICPC Training Contest 18
    Copyright:
    Author: Justinianus
    Date: 18-10-2024 14:55:40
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s;
    ll n, t; cin >> n >> t >> s;
    vector<ll> left, right;
    for (ll i = 0; i < n; ++i) {
        ll x; cin >> x;
        if (s[i] == '0') {
            left.push_back(x);
        } else {
            right.push_back(x);
        }
    }
    sort(begin(left), end(left));
    sort(begin(right), end(right));
    ll ans = 0;
    for (ll x: right) {
        ans += lower_bound(begin(left), end(left), x + t * 2 + 1) - lower_bound(begin(left), end(left), x - 1);
    }
    for (ll x: left) {
        ans += lower_bound(begin(right), end(right), x + 1) - lower_bound(begin(right), end(right), x - t * 2 - 1);
    }
    cout << ans / 2;
    return EXIT_SUCCESS;
}