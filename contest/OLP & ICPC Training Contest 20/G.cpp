/*
    Name: OLP & ICPC Training Contest 20
    Copyright:
    Author: Justinianus
    Date: 06-11-2024 19:55:40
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    vector<ll> a(m), b;
    vector<bool> in(n + 1);
    for (ll &x: a) cin >> x, in[x] = true;
    if (m == 1) {
        cout << -1;
    } else {
        ll mn = INT_MAX, pos = -1;
        for (ll i = 1; i < m; ++i) {
            if (a[i] < mn) {
                mn = a[i];
                pos = i;
            }
        }
        for (ll i = 0; i < m; ++i) {
            if (i != pos) {
                b.push_back(a[i]);
            }
        }
        sort(begin(b), end(b), greater<ll>());
        b.push_back(mn);
        reverse(begin(b), end(b));
        for (ll i = 1; i < mn; ++i) {
            if (!in[i]) {
                cout << i << ' ';
            }
        }
        for (ll x: b) {
            cout << x << ' ';
        }
        for (ll i = mn + 1; i <= n; ++i) {
            if (!in[i]) {
                cout << i << ' ';
            }
        }
    }
    return EXIT_SUCCESS;
}