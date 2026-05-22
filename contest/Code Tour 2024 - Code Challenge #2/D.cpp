/*
    Name: Code Tour 2024 - Code Challenge #2
    Copyright:
    Author: Justinianus
    Date: 15-06-2024 20:20:08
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, mn, res = 0; cin >> n;
    vector<ll> a(3), b(3);
    for (ll i = 0; i < n; i ++) {
        char ch; cin >> ch;
        if (ch == 'R') a[0] ++;
        else if (ch == 'S') a[1] ++;
        else a[2] ++;
    }
    for (ll i = 0; i < n; i ++) {
        char ch; cin >> ch;
        if (ch == 'R') b[0] ++;
        else if (ch == 'S') b[1] ++;
        else b[2] ++;
    }
    mn = min(a[0], b[1]), res += mn, a[0] -= mn, b[1] -= mn;
    mn = min(a[1], b[2]), res += mn, a[1] -= mn, b[2] -= mn;
    mn = min(a[2], b[0]), res += mn, a[2] -= mn, b[0] -= mn;
    mn = min(a[0], b[0]), a[0] -= mn, b[0] -= mn;
    mn = min(a[1], b[1]), a[1] -= mn, b[1] -= mn;
    mn = min(a[2], b[2]), a[2] -= mn, b[2] -= mn;
    mn = min(a[0], b[2]), res -= mn, a[0] -= mn, b[2] -= mn;
    mn = min(a[1], b[0]), res -= mn, a[1] -= mn, b[0] -= mn;
    mn = min(a[2], b[1]), res -= mn, a[2] -= mn, b[1] -= mn;
    cout << res << '\n';
    return EXIT_SUCCESS;
}