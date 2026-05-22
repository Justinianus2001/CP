/*
    Name: 2023 ICPC Gran Premio de Mexico 2da Fecha
    Copyright:
    Author: Justinianus
    Date: 04-08-2024 09:30:59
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
const string FNAME = "K";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k, res = 0; cin >> n >> k;
    vector<vector<ll>> a(n, vector<ll>(n));
    for (vector<ll> &v : a) for (ll &i : v) cin >> i;
    for (ll i = k - 1; i < n; i ++) {
        for (ll j = k - 1; j < n; j ++) {
            res += a[i][j] == a[i - k + 1][j] && a[i][j] == a[i][j - k + 1]
                && a[i][j] == a[i - k + 1][j - k + 1];
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}