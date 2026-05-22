/*
    Name: Codeforces Round 937
    Copyright:
    Author: Justinianus
    Date: 09-04-2024 17:00:05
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

bool isBinary(ll n) {
    while (n) {
        if (n % 10 > 1) {
            return false;
        }
        n /= 10;
    }
    return true;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    vector<bool> ok(1e5 + 5);
    vector<ll> bin = {1, 10, 11, 100, 101, 110, 111, 1000, 1001, 1010, 1011, 1100, 1101, 1110, 1111};
    for (ll i = 1; i <= 1e5; i ++) {
        if (isBinary(i) || ok[i]) {
            ok[i] = true;
            for (ll j = 0; j < bin.size(); j ++) {
                if (i * bin[j] <= 1e5) {
                    ok[i * bin[j]] = true;
                }
            }
        }
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        cout << (ok[n] ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}