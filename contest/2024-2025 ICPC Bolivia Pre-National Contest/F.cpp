/*
    Name: 2024-2025 ICPC Bolivia Pre-National Contest
    Copyright:
    Author: Justinianus
    Date: 18-08-2024 09:27:03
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        vector<ll> h(n), d(n - 1);
        for (ll &i : h) cin >> i;
        for (ll &i : d) cin >> i;
        bool l = true, r = true;
        ll height = h[0], dist = 0;
        for (ll i = 0; i < n - 1; ++i) {
            dist += d[i];
            if (dist >= height) {
                l = false;
                break;
            }
            height = max(height, h[i + 1] + dist);
        }
        reverse(h.begin(), h.end());
        reverse(d.begin(), d.end());
        height = h[0], dist = 0;
        for (ll i = 0; i < n - 1; ++i) {
            dist += d[i];
            if (dist >= height) {
                r = false;
                break;
            }
            height = max(height, h[i + 1] + dist);
        }
        cout << (l || r ? "habibi" : "which") << '\n';
    }
    return EXIT_SUCCESS;
}