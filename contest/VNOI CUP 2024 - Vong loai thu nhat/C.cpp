/*
    Name: VNOI CUP 2024 - Vong loai thu nhat
    Copyright:
    Author: Justinianus
    Date: 02-06-2024 21:19:51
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
    // vector<ll> a = {31, 47, 55, 59, 61, 62};
    // ll n = a.size();
    // do {
    //     set<ll> s;
    //     ll cnt = 0;
    //     for (ll i = 0; i < n; i ++) {
    //         ll x;
    //         for (ll j = i; j < n; j ++) {
    //             if (j == i) x = a[j];
    //             else        x &= a[j];
    //             s.insert(x);
    //             cnt ++;
    //         }
    //     }
    //     if (s.size() == cnt) {
    //         for (ll x: s) {
    //             cout << x << ' ';
    //         }
    //         cout << "- ";
    //         for (ll x: a) {
    //             cout << x << ' ';
    //         }
    //         cout << '\n';
    //     }
    // } while (next_permutation(a.begin(), a.end()));
    // ll val = 13;
    // for (ll a1 = 0; a1 <= val; a1 ++) {
    //     for (ll a2 = a1 + 1; a2 <= val; a2 ++) {
    //         for (ll a3 = a2 + 1; a3 <= val; a3 ++) {
    //             for (ll a4 = a3 + 1; a4 <= val; a4 ++) {
    //                 vector<ll> a = {a1, a2, a3, a4};
    //                 ll n = a.size();
    //                 do {
    //                     set<ll> s;
    //                     ll cnt = 0;
    //                     for (ll i = 0; i < n; i ++) {
    //                         ll x;
    //                         for (ll j = i; j < n; j ++) {
    //                             if (j == i) x = a[j];
    //                             else        x &= a[j];
    //                             s.insert(x);
    //                             cnt ++;
    //                         }
    //                     }
    //                     if (s.size() == cnt) {
    //                         for (ll x: s) {
    //                             cout << x << ' ';
    //                         }
    //                         cout << "- ";
    //                         for (ll x: a) {
    //                             cout << x << ' ';
    //                         }
    //                         cout << '\n';
    //                     }
    //                 } while (next_permutation(a.begin(), a.end()));
    //             }
    //         }
    //     }
    // }
    ll t; cin >> t;
    while (t --) {
        ll x; cin >> x;
        if (x == 1) {
            cout << "1\n1\n";
        } else {
            ll cur = 0, step = 2, cnt = 1;
            while (cur + step <= x) {
                cur += step;
                step <<= 1;
                cnt ++;
            }
            vector<ll> v = {cur};
            step = 1;
            for (ll i = 1; i < cnt; i ++) {
                cur -= step;
                step <<= 1;
                v.push_back(cur);
            }
            reverse(begin(v), end(v));
            cout << v.size() << '\n';
            for (ll x: v) {
                cout << x << ' ';
            }
            cout << '\n';
        }
    }
    return EXIT_SUCCESS;
}
// 0
// 1 2 
// 3 5 6 
// 7 11 13 14 
// 15 23 27 29 30 
// 31 47 55 59 61 62 
// 63 95 111 119 123 125 126 
// 127 191 223 239 247 251 253 254 
// 255 383 447 479 495 503 507 509 510 
// 511 767 895 959 991 1007 1015 1019 1021 1022 