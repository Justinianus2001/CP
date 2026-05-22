/*
    Name: [Mirror] Chon đoi tuyen OLP Chuyen tin 2024 - Lan 1
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 08:49:22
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
    ll n, res = 1; cin >> n;
    map<ll, ll> mp;
    for (ll i = 2; i * i <= n && i <= 1e6; ++i) {
        while (!(n % i)) {
            n /= i;
            ++mp[i];
        }
    }
    if (n > 1) ++mp[n];
    for (pair<ll, ll> p: mp) {
        res *= p.S + 1;
    }
    cout << res;
    return EXIT_SUCCESS;
}