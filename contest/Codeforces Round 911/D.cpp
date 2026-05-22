/*
    Name: Codeforces Round 911
    Copyright:
    Author: Justinianus
    Date: 26-11-2023 22:11:55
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        // ll n, res = 0; cin >> n;
        // vector<ll> a(n);
        // for (ll &x: a) {
        //     cin >> x;
        // }
        // for (ll i = 0; i < n; i ++) {
        //     for (ll j = 0; j < i; j ++) {
        //         for (ll k = i + 1; k < n; k ++) {
        //             res += __gcd(a[i], a[j]);
        //         }
        //     }
        //     cout << res << '\n';
        // }
        ll n, res = 0, cur = 0; cin >> n;
        vector<ll> val(1e5 + 5), cnt(1e5 + 5), cnt2(1e5 + 5);
        for (ll i = 0; i < n; i ++) {
            ll x; cin >> x;
            val[x] ++;
        }
        for (ll i = 1; i <= 1e5; i ++) {
            if (val[i]) {
                res += (cur - cnt2[i]) * (n - cur - val[i]);
                res += (n - cur - 1) * val[i] * cnt[i];
                res += (val[i] - 1) * val[i] / 2 * i * (n - cur - val[i]);
                cout << (val[i] - 1) * val[i] / 2 * i * (n - cur - 1) << ' ';
                // cout << n - cur - val[i] << ' ';
                // cout << val[i] * (val[i] - 1) / 2 * i * (n - cur - val[i]) << '\n';
                // res += (val[i] - 1) * i * (n - cur - 1);
                vector<ll> div;
                map<ll, ll> mp;
                for (ll j = 1; j * j <= i; j ++) {
                    if (!(i % j)) {
                        if (j != 1) {
                            div.push_back(j);
                        }
                        if (j * j != i) {
                            div.push_back(i / j);
                        }
                    }
                }
                sort(begin(div), end(div));
                for (ll x: div) {
                    for (ll j = x; j <= 1e5; j += x) {
                        mp[j] = x;
                    }
                }
                for (pair<ll, ll> p: mp) {
                    cnt[p.F] += val[i] * p.S;
                    cnt2[p.F] += val[i];
                }
                cur += val[i];
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}
//  24
//  2 3 4 6 8 12 24

//  15
//  3 5 15

//  12
//  2 3 4 6 12

// 0
// 3
// 13
// 24
// 24
// 0
// 12
// 32
// 80
// 152
// 182
// 203
// 203

// 0 2 0 2 0 2 0 2 0 2 0 2 0 2 0 2 0 2 0 2 -0
// 0 2 3 2 0 5 0 2 3 2 0 5 0 2 3 2 0 5 0 2 -3
// 0 4 6 4 0 11 0 4 6 4 0 11 0 4 6 4 0 11 0 4 -13
// 0 6 9 8 0 17 0 8 9 6 0 23 0 6 9 8 0 17 0 8 -24
// 0 6 9 8 0 17 0 8 9 6 0 23 0 6 9 8 17 17 0 8 -24
// 24
// 0 2 3 2 0 6 0 2 3 2 0 6 0 2 3 2 0 6 0 2 -0
// 0 4 3 6 0 8 0 10 3 4 0 10 0 4 3 10 0 8 0 6 -12
// 0 6 3 8 5 10 0 12 3 14 0 12 0 6 8 12 0 10 0 16 -32
// 0 10 9 16 5 22 0 20 9 18 0 36 0 10 14 20 0 22 0 24 -128
// 0 10 12 16 10 25 0 20 12 23 0 39 0 10 29 20 0 25 0 29 -158
// 0 12 12 20 10 27 0 28 12 25 0 43 0 12 29 36 0 27 0 33 -179
// 0 14 15 22 10 33 0 30 21 27 0 49 0 14 32 38 0 45 0 35 -179
// 179
