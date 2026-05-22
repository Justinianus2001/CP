/*
    Name: DYTECHLAB ALGORITHMS BATTLE 2023
    Copyright:
    Author: Justinianus
    Date: 02-12-2023 16:12:26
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

//  1 2 3 4 5
//  1 3 2 5 4
//  3 2 5 4 1
//  5 4 1 2 3

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    // vector<ll> v = {1, 2, 3, 4, 5, 6, 7}, a1 = {1, 2, 3, 4, 5, 6, 7}, a2 = {2, 3, 4, 5, 6, 7, 1},
    //     a3 = {3, 4, 5, 6, 7, 1, 2}, a4 = {4, 5, 6, 7, 1, 2, 3}, a5 = {5, 6, 7, 1, 2, 3, 4},
    //     a6 = {7, 6, 1, 2, 3, 4, 5};
    // vector<vector<ll>> lst, res;
    // do {
    //     lst.push_back(v);
    // } while (next_permutation(v.begin(), v.end()));
    // for (auto x : lst) {
    //     for (ll i = 0; i < x.size(); i ++) {
    //         if (x[i] == a1[i] || x[i] == a2[i] || x[i] == a3[i]
    //         || x[i] == a4[i] || x[i] == a5[i] || x[i] == a6[i]) {
    //             goto END;
    //         }
    //     }
    //     res.push_back(x);
    //     END:;
    // }
    // for (auto x : res) {
    //     for (auto y : x) {
    //         cout << y << " ";
    //     }
    //     cout << "\n";
    // }
    ll t; cin >> t;
    while (t --) {
        ll n, k; cin >> n >> k;
        if (n == 3 && k == 2) {
            cout << "YES\n";
            cout << "1 2 3\n";
            cout << "1 3 2\n";
            continue;
        }
        vector<ll> v(n);
        for (ll i = 0; i < n; i ++) {
            v[i] = i + 1;
        }
        function<void()> out = [&]() {
            for (auto x : v) {
                cout << x << " ";
            }
            cout << "\n";
        };
        if (n & 1) {
            if (k + 1 >= n) {
                cout << "YES\n";
                out(), k--;
                while (k > 1) {
                    v.push_back(v.front());
                    v.erase(v.begin());
                    out();
                    k --;
                }
                if (k) {
                    cout << n << ' ' << n - 1;
                    for (ll i = 1; i + 2 <= n; i ++) {
                        cout << ' ' << i;
                    }
                    cout << '\n';
                }
            } else {
                cout << "NO\n";
            }
        } else {
            if (k >= n) {
                cout << "YES\n";
                out();
                while (--k) {
                    v.push_back(v.front());
                    v.erase(v.begin());
                    out();
                }
            }
        }
    }
    return EXIT_SUCCESS;
}