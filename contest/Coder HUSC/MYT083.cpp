/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 15-07-2024 17:18:34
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
const string FNAME = "MYT083";
const ll MOD = 1e9 + 7;

inline bool isPrime(ll x) {
    if (x == 2 || x == 3) return true;
    if (x < 2 || !(x % 2) || !(x % 3)) return false;
    for (ll i = 5; i * i <= x; i += 6)
        if (!(x % i) || !(x % (i + 2))) return false;
    return true;
}

inline void Try(ll x, ll n) {
    if (to_string(x).length() == n && x) {
        cout << x << '\n';
    } else {
        for (ll i = 1; i < 10; i ++) {
            ll y = x * 10 + i;
            if (isPrime(y)) {
                Try(y, n);
            }
        }
    }
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    Try(0, n);
    return EXIT_SUCCESS;
}