/*
    Name: The 2024 International Collegiate Programming Contest in Hubei Province, China
    Copyright:
    Author: Justinianus
    Date: 19-05-2024 08:56:40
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
    ll t; cin >> t;
    while (t --) {
        ll a, b; cin >> a >> b;
        ll res = a / __gcd(a, b) * b;
        for (ll i = 2; i * i <= b; i ++) {
            if (!(b % i) && b + a / __gcd(a, i) * i < res) {
                res = b + a / __gcd(a, i) * i;
            }
            ll j = b / i;
            if (!(b % j) && b + a / __gcd(a, j) * j < res) {
                res = b + a / __gcd(a, j) * j;
            }
        }
        for (ll i = 2; i * i <= a; i ++) {
            if (!(a % i) && a + b / __gcd(b, i) * i < res) {
                res = a + b / __gcd(b, i) * i;
            }
            ll j = a / i;
            if (!(a % j) && a + b / __gcd(b, j) * j < res) {
                res = a + b / __gcd(b, j) * j;
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}