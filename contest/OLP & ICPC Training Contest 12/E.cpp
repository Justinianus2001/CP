/*
    Name: OLP & ICPC Training Contest 12
    Copyright:
    Author: Justinianus
    Date: 07-09-2024 20:39:08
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, mex; cin >> n;
    vector<ll> a(n), mp(n + 1);
    for (ll &x : a) cin >> x, ++mp[x];
    for (ll i = 0;; ++i) {
        if (!mp[i]) {
            mex = i;
            break;
        }
    }
    for (ll i = 0; i < n; ++i) {
        ll j = i;
        vector<ll> cur(n + 1);
        while (j < n) {
            ++cur[a[j]];
            for ()
            ++j;
        }
    }
    // if (!mex) {
    //     for (ll i = 0; i < n; ++i) {
    //         if (mp[a[i]] > 1) {
    //             --mp[a[i]];
    //             a[i] = mex;
    //             ++mp[mex];
    //             goto NEXT;
    //         }
    //     }
    //     sort(begin(a), end(a));
    //     --mp[a.back()];
    //     a.back() = 0;
    //     ++mp[0];
    //     NEXT:;
    //     for (ll i = 0;; ++i) {
    //         if (!mp[i]) {
    //             mex = i;
    //             break;
    //         }
    //     }
    //     cout << mex << '\n';
    // } else {
    //     for (ll i = 0; i + mex < n; ++i) {
    //         ll j = i;
    //         vector<ll> cur(n + 1);
    //         while (j < n && (a[j] > mex || cur[a[j]] + 1 < mp[a[j]])) ++cur[a[j++]];
    //         for (ll k = 0; k < mex; ++k) {
    //             if (!cur[k]) {
    //                 goto END;
    //             }
    //         }
    //         --mp[a[i]];
    //         a[i] = mex;
    //         ++mp[mex];
    //         break;
    //         END:;
    //     }
    //     for (ll i = 0;; ++i) {
    //         if (!mp[i]) {
    //             mex = i;
    //             break;
    //         }
    //     }
    //     cout << mex << '\n';
    // }
    return EXIT_SUCCESS;
}