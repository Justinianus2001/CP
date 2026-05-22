/*
    Name: LG Dream Code 2025 - Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 14-06-2025 07:48:49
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
        ll n, X, Y; cin >> n >> X >> Y;
        vector<ll> v(n);
        for (ll &x: v) {
            cin >> x;
        }
        lf minTime = DBL_MAX;
        for (ll i = 0; i < n - 1; ++i) {
            lf time = (lf)X / v[i];
            minTime = min(minTime, time);
        }
        lf myTime = (lf)X / v[n - 1];
        if (myTime < minTime) {
            cout << 0 << '\n';
            continue;
        }
        ll l = 1, r = Y;
        ll ans = -1;

        while (l <= r) {
            ll mid = (l + r) / 2;

            lf myTime;
            if (mid >= X) {
                myTime = 1.0;
            } else {
                myTime = 1.0 + (lf)(X - mid) / v[n - 1];
            }

            if (myTime < minTime) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        cout << ans << '\n';
    }
    return EXIT_SUCCESS;
}