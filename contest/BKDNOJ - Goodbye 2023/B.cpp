/*
    Name: BKDNOJ - Goodbye 2023
    Copyright:
    Author: Justinianus
    Date: 26-12-2023 19:36:40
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
    ll t; cin >> t;
    while (t --) {
        ll a1, b1, n1, a2, b2, n2;
        cin >> a1 >> b1 >> n1 >> a2 >> b2 >> n2;
        ll x1 = n1 * b2 - n2 * b1, x2 = a1 * b2 - a2 * b1;
        ll y1 = n1 * a2 - n2 * a1, y2 = b1 * a2 - b2 * a1;
        if (!n1 && !n2) {
            cout << "0 0\n";
            continue;
        }
        cout << x1 << ' ' << x2 << ' ' << y1 << ' ' << y2 << '\n';
        if (!x2 || !y2) {
            if (!x1 || !y1) {
                cout << "INFINITE\n";
            } else {
                cout << "NO SOLUTION\n";
            }
        } else if (x1 % x2 || y1 % y2) {
            cout << "NO SOLUTION\n";
        } else {
            cout << x1 / x2 << ' ' << y1 / y2 << '\n';
        }
    }
    return EXIT_SUCCESS;
}
//  nam a1 banh, a2 keo -> x
//  nu b1 banh, b2 keo -> y
//  n1 banh, n2 keo
//  a1 * x + b1 * y = n1
//  a2 * x + b2 * y = n2
//  a1 * b2 * x + b1 * b2 * y = n1 * b2
//  a2 * b1 * x + b2 * b1 * y = n2 * b1
//  a1 * b2 * x - a2 * b1 * x = n1 * b2 - n2 * b1
//  b1 * b2 * y - b2 * b1 * y = n1 * b2 - n2 * b1
//  (a1 * b2 - a2 * b1) * x = n1 * b2 - n2 * b1
//  (b1 * a2 - b2 * a1) * y = n1 * a2 - n2 * a1
//  x = (n1 * b2 - n2 * b1) / (a1 * b2 - a2 * b1)
//  y = (n1 * a2 - n2 * a1) / (b1 * a2 - b2 * a1)