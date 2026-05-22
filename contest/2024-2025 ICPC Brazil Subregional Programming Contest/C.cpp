/*
    Name: 2024-2025 ICPC Brazil Subregional Programming Contest
    Copyright:
    Author: Justinianus
    Date: 15-09-2024 10:41:03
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
    ll n, res = 0, cur = 0; cin >> n;
    vector<ll> v(n);
    for (ll &i : v) cin >> i;
    for (ll i = 0; i < n; i ++) {
        for (ll j = 0; j < n; j ++) {
            ll I = i, J = j, cnt = 0;
            res ++;
            while (I < n && J < n && v[I] == v[J]) {
                I ++, J ++, cnt ++;
            }
            cur += cnt;
        }
    }
    cout << cur << ' ' << res;
    return EXIT_SUCCESS;
}