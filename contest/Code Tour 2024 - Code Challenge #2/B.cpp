/*
    Name: Code Tour 2024 - Code Challenge #2
    Copyright:
    Author: Justinianus
    Date: 15-06-2024 20:09:50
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
    vector<ll> s;
    for (ll i = 2; i * i <= n; i ++) {
        if (!(n % i)) {
            while (!(n % i)) n /= i;
            s.push_back(i % 26);
        }
    }
    if (n > 1) s.push_back(n % 26);
    sort(begin(s), end(s));
    for (ll x: s) {
        cout << char('A' + x);
    }
    return EXIT_SUCCESS;
}