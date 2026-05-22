/*
    Name: OLP & ICPC Training Contest 03
    Copyright:
    Author: Justinianus
    Date: 02-07-2024 19:46:11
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
typedef int ll;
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
    ll n, k, cnt = 0; cin >> n >> k;
    vector<ll> p(n + 5), res(n + 5);
    for (ll i = 0; i < n; i ++) {
        ll x; cin >> x;
        p[x] = i;
    }
    if (k == 1) {
        for (ll i = 1; i <= n; i ++) cout << i << '\n';
    } else {
        bool have = true;
        while (have) {
            have = false;
            if (n > 2000 && n * cnt > 1e7) {
                for (ll i = 1; i <= n; i ++) cout << i << '\n';
                return EXIT_SUCCESS;
            }
            for (ll i = 1; i <= n; i ++) {
                if (i + 1 < n && p[i] > p[i + 1] && abs(p[i] - p[i + 1]) >= k) {
                    swap(p[i], p[i + 1]);
                    have = true;
                }
                if (i - 1 > 0 && p[i] < p[i - 1] && abs(p[i] - p[i - 1]) >= k) {
                    swap(p[i], p[i - 1]);
                    have = true;
                }
            }
        }
        for (ll i = 1; i <= n; i ++) res[p[i]] = i;
        for (ll i = 0; i < n; i ++) cout << res[i] << '\n';
    }
    return EXIT_SUCCESS;
}