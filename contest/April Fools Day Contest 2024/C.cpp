/*
    Name: April Fools Day Contest 2024
    Copyright:
    Author: Justinianus
    Date: 03-04-2024 16:27:51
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    if (n < 2) {
        cout << 10;
    } else if (n == 2) {
        cout << 8;
    } else if (n == 3) {
        cout << 9;
    } else if (n == 4) {
        cout << 8;
    } else if (n < 9) {
        cout << 7;
    } else if (n == 9) {
        cout << 0;
    } else if (n == 10) {
        cout << 9;
    } else if (n == 11) {
        cout << 6;
    } else if (n == 12) {
        cout << 8;
    }
    return EXIT_SUCCESS;
}