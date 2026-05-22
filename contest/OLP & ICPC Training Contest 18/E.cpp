/*
    Name: OLP & ICPC Training Contest 18
    Copyright:
    Author: Justinianus
    Date: 18-10-2024 15:16:14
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
    ll n, res = 0, prev = -1, diff = LLONG_MIN, cnt = 0; cin >> n;
    vector<ll> a(n);
    for (ll &x: a) cin >> x;
    if (n == 1) {
        cout << 1;
    } else {
        ll diff = a[1] - a[0];
        for (ll i = 0; i < n; ++i) {
            ll x = a[i];
            // cout << x << ' ' << prev << '\n';
            if (prev == -1 || x - prev == diff) {
                if (prev != -1) {
                    diff = x - prev;
                }
                ++cnt;
            } else {
                diff = x - prev;
                cnt = 2;
            }
            res += cnt;
            prev = x;
            // cout << cnt << ' ';
        }
        cout << res;
    }
    return EXIT_SUCCESS;
}