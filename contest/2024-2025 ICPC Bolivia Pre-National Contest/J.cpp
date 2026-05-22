/*
    Name: 2024-2025 ICPC Bolivia Pre-National Contest
    Copyright:
    Author: Justinianus
    Date: 18-08-2024 09:12:05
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
const string FNAME = "J";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m;
    while (cin >> n >> m) {
        if (n > m) swap(n, m);
        ll dif = m % n, gcd = __gcd(dif, n - 1);
        if (gcd != 1) {
            ll div = (n - 1) / gcd;
            // cout << gcd << ' ';
            if (!dif || !(dif % (n - 1))) {
                cout << m << '\n';
            } else if (dif * 2 == n - 1) {
                cout << m * 2 - (m + (n - 1)) / dif << '\n';
            } else if (dif < (n - 1) / 2) {
                cout << m * 
                // cout << m * div - (m + 1) / min(dif, n - dif) << '\n';
            } else {
                cout << m * div - (m + 1) / min(dif, n - dif) - 2 * ((n - dif) == min(dif, n - dif)) << '\n';
            }
            // cout << dif << ' ';
            // if (!dif || dif % (n - 1) == 0) {
            //     cout << m << '\n';
            // } else if (gcd == (n - 1) / 2) {
            //     cout << m * 2 - (m + (n - 1)) / dif << '\n';
            // } else if (gcd == (n - 1) / 3 && dif == min(dif, n - dif)) {
            //     cout << m * 3 - (m + 1) / dif << '\n';
            // } else if (gcd == (n - 1) / 3) {
            //     cout << m * 3 - (m + 1) / (n - dif) - 2 << '\n';
            // } else {
            //     cout << m << '\n';
            // }
        } else {
            cout << (n * m + 1) / 2 << '\n';
        }
    }
    return EXIT_SUCCESS;
}
//  2 3 4 5  6  7  8  9  10 11
//    3 6 5  9  7  12 9  15 11
//      4 10 12 7  16 18 10 22
//        5  15 12 20 9  25 19
//           6  21 24 27 30 11
//              7  28 22 18 27