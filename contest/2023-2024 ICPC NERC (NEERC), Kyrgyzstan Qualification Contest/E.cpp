/*
    Name: 2023-2024 ICPC NERC (NEERC), Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 12-11-2024 13:46:53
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < n; ++i) {
        cin >> a[i].F;
        a[i].S = i;
    }
    function<ll(ll)> rev = [&] (ll x) {
        ll res = 0;
        while (x) {
            res = res * 10 + x % 10;
            x /= 10;
        }
        return res;
    };
    sort(begin(a), end(a), [&] (pair<ll, ll> x, pair<ll, ll> y) {
        return rev(x.F) < rev(y.F) || (rev(x.F) == rev(y.F) && x.S > y.S);
    });
    for (pair<ll, ll> x: a) cout << x.F << ' ';
    return EXIT_SUCCESS;
}