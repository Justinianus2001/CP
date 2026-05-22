/*
    Name: Code Tour 2024 - Semi-final Round
    Copyright:
    Author: Justinianus
    Date: 29-06-2024 20:44:42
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
    ll n, m, A, B, C, res = 0; cin >> n >> m >> A >> B >> C;
    vector<ll> a(n);
    map<pair<ll, ll>, bool> mp;
    for (ll &x: a) cin >> x;
    while (m --) {
        ll x, y; cin >> x >> y;
        if (x > y) swap(x, y);
        mp[{x, y}] = true;
    }
    for (ll i = 0; i < n; i ++) {
        for (ll j = i + 1; j < n; j ++) {
            if (!mp.count({i, j})) {
                for (ll k = j + 1; k < n; k ++) {
                    if (!mp.count({i, k}) && !mp.count({j, k})) {
                        res += A * a[i] + B * a[j] + C * a[k];
                    }
                }
            }
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}