/*
    Name: HUSC - WARM UP FOR 2024 - CONTEST 1
    Copyright:
    Author: Justinianus
    Date: 11-03-2024 23:02:12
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
    vector<ll> res;
    ll n; cin >> n >> n;
    while (n) {
        ll x = n % 10;
        n /= 10;
        if (x == 4) {
            res.push_back(3);
            res.push_back(2);
            res.push_back(2);
        } else if (x == 6) {
            res.push_back(5);
            res.push_back(3);
        } else if (x == 8) {
            res.push_back(7);
            res.push_back(2);
            res.push_back(2);
            res.push_back(2);
        } else if (x == 9) {
            res.push_back(7);
            res.push_back(3);
            res.push_back(3);
            res.push_back(2);
        } else if (x != 0 && x != 1) res.push_back(x);
    }
    sort(begin(res), end(res), greater<ll>());
    for (ll x: res) {
        cout << x;
    }
    return EXIT_SUCCESS;
}
//  2! = 2!
//  3! = 3!
//  4! = 3! * 2! * 2!
//  5! = 5!
//  6! = 5! * 3!
//  7! = 7!
//  8! = 7! * 2! * 2! * 2!
//  9! = 7! * 3! * 3! * 2!