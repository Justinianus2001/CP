/*
    Name: OLP & ICPC Training Contest 10
    Copyright:
    Author: Justinianus
    Date: 24-08-2024 21:19:41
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k, a, b, res = 0; cin >> n >> k;
    map<pair<ll, ll>, ll> mp;
    while (k --) {
        ll r1, r2, c1, c2; cin >> r1 >> r2 >> c1 >> c2;
        for (ll i = r1; i <= r2; ++ i)
            for (ll j = c1; j <= c2; ++ j)
                ++mp[{i, j}];
    }
    cin >> a >> b;
    for (pair<pair<ll, ll>, ll> p : mp) {
        res += a;
        if (!(p.S % 2)) res += b;
    }
    cout << res;
    return EXIT_SUCCESS;
}