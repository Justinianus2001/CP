/*
    Name: 2024 Argentinian Programming Tournament
    Copyright:
    Author: Justinianus
    Date: 01-09-2024 10:06:29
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
const string FNAME = "J";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, x; cin >> n >> x;
    vector<ll> v(n);
    for (ll &x: v) cin >> x;
    sort(begin(v), end(v));
    ll l = 0, r = n - 1;
    for (ll i = 1; i < n; ++i) {
        if (v[i - 1] + v[i] == x) {
            if (v[i - 1] != v[l]) swap(v[i - 1], v[l]), l += 2;
            else if (v[i] != v[r]) swap(v[i], v[r]), r -= 2;
            else break;
        }
    }
    for (ll i = 1; i < n; ++i) {
        if (v[i - 1] + v[i] == x) {
            cout << '*';
            goto END;
        }
    }
    for (ll x: v) cout << x << ' ';
    END:;
    return EXIT_SUCCESS;
}