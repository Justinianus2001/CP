/*
    Name: OLP & ICPC Training Contest 06
    Copyright:
    Author: Justinianus
    Date: 25-07-2024 21:06:00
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        // vector<ll> a(n);
        // vector<ll> v1 = {0};
        // vector<ll> v2 = {1, 1};
        // vector<ll> v3 = {1, 2, 2};
        // vector<ll> v4 = {1, 2, 2, 2};
        // vector<ll> v5 = {2, 2, 3, 3};
        // vector<ll> v6 = {1, 2, 2, 2, 2};
        // vector<ll> v7 = {2, 2, 3, 3, 3};
        // vector<ll> v8 = {2, 3, 3, 4, 4};
        // for (ll &x: a) cin >> x;
        // sort(a.begin(), a.end());
        // if (n == 1) {
        //     cout << (a == v1 ? "YES\n" : "NO\n");
        // } else if (n == 2) {
        //     cout << (a == v2 ? "YES\n" : "NO\n");
        // } else if (n == 3) {
        //     cout << (a == v3 ? "YES\n" : "NO\n");
        // } else if (n == 4) {
        //     cout << (a == v4 || a == v5 ? "YES\n" : "NO\n");
        // } else if (n == 5) {
        //     cout << (a == v6 || a == v7 || a == v8 ? "YES\n" : "NO\n");
        // } else {
        //     cout << "NO\n";
        // }
        vector<ll> a(n + 1);
        for (ll i = 0; i < n; i ++) {
            ll x; cin >> x;
            a[x] ++;
        }
        if (n == 1) {
            cout << (a[0] == 1 ? "YES\n" : "NO\n");
            continue;
        }
        if (n == 2) {
            cout << (a[1] == 2 ? "YES\n" : "NO\n");
            continue;
        }
        for (ll i = n - 1; i >= 2; i --) {
            if (a[i]) {
                ll dif = n - i + 1, cur = 0;
                for (ll j = i; cur < n && a[j]; j --) {
                    if (cur + dif <= n && a[j] != dif) {
                        break;
                    }
                    if (cur + dif > n && a[j] != n - cur) {
                        break;
                    }
                    cur += a[j];
                }
                cout << (cur == n ? "YES\n" : "NO\n");
                goto END;
            }
        }
        cout << "NO\n";
        END:;
    }
    return EXIT_SUCCESS;
}
//  1   0                                   0
//  2   1 1                                 2
//  3   1 2 2                               5
//  4   1 2 2 2, 2 2 3 3                    7, 10
//  5   1 2 2 2 2, 2 2 3 3 3, 2 3 3 4 4     9, 13, 16