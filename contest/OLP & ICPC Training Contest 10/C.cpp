/*
    Name: OLP & ICPC Training Contest 10
    Copyright:
    Author: Justinianus
    Date: 24-08-2024 19:44:44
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
    ll n, q; cin >> n;
    vector<ll> a(n);
    for (ll &x : a) cin >> x;
    sort(begin(a), end(a));
    cin >> q;
    while (q --) {
        ll b, k, val; cin >> b >> k;
        ll l = -1, r = 1e9;
        while (l + 1 < r) {
            ll m = (l + r) >> 1;
            ll L = lower_bound(begin(a), end(a), b - m) - begin(a);
            ll R = upper_bound(begin(a), end(a), b + m) - begin(a);
            val = R - L;
            if (val < k) l = m;
            else r = m;
        }
        cout << r << '\n';
    }
    return EXIT_SUCCESS;
}