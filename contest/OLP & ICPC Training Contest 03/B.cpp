/*
    Name: OLP & ICPC Training Contest 03
    Copyright:
    Author: Justinianus
    Date: 02-07-2024 19:41:22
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

vector<ll> a;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, q; cin >> n;
    map<ll, ll> mp;
    a.resize(n);
    for (ll i = 0; i < n; i ++) {
        cin >> a[i];
        if (!i || a[i] != a[i - 1]) {
            mp[i] = a[i];
        }
    }
    cin >> q;
    while (q --) {
        ll l, r, x; cin >> l >> r >> x;
        l --, r --;
        auto it = mp.lower_bound(l + 1);
        if (a[l] != x) {
            cout << l + 1 << '\n';
        } else {
            if (it == mp.end() || it->F > r) {
                cout << -1 << '\n';
            } else {
                cout << it->F + 1 << '\n';
            }
        }
    }
    return EXIT_SUCCESS;
}