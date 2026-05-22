/*
    Name: OLP & ICPC Training Contest 07
    Copyright:
    Author: Justinianus
    Date: 01-08-2024 19:50:58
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
    ll n, k, s = 0; cin >> n >> k;
    vector<ll> a(n + 1);
    vector<ll> preL(n + 1), prel(n + 1);
    for (ll i = 1; i <= n; i ++) {
        cin >> a[i];
        if (a[i] > 0) {
            s += a[i];
            preL[i] = preL[i - 1] + a[i];
        } else {
            preL[i] = preL[i - 1];
        }
        prel[i] = prel[i - 1] + a[i];
    }

    ll res = 0;
    for (ll i = k; i <= n; i ++) {
        ll l = prel[i] - prel[i - k];
        ll L = preL[i] - preL[i - k];
        res = max({res, s - L + l, s - L});
    }
    cout << res;
    return EXIT_SUCCESS;
}