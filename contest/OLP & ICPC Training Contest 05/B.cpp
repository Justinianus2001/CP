/*
    Name: OLP & ICPC Training Contest 05
    Copyright:
    Author: Justinianus
    Date: 18-07-2024 20:19:01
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<pair<ll, ll>> a(n);
    vector<ll> l(n), r(n);
    for (ll i = 0; i < n; i ++) {
        cin >> a[i].F >> a[i].S;
        l[i] = a[i].F, r[i] = a[i].S;
    }
    sort(l.begin(), l.end());
    sort(r.begin(), r.end());
    ll ans = 0;
    for (ll i = 0; i < n; i ++) {
        ll L = lower_bound(r.begin(), r.end(), a[i].F) - r.begin();
        ll R = n - (upper_bound(l.begin(), l.end(), a[i].S) - l.begin());
        ans += L + R;
    }
    cout << ans / 2;
    return EXIT_SUCCESS;
}