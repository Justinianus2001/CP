/*
    Name: VNOI CUP 2024 - Vong loai thu nhat
    Copyright:
    Author: Justinianus
    Date: 02-06-2024 21:04:28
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
const string FNAME = "B";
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
        vector<ll> a(n), b(n);
        bool ok = true;
        for (ll &x: a) {
            cin >> x;
        }
        for (ll &x: b) {
            cin >> x;
        }
        for (ll i = 0; i + 1 < n; i ++) {
            a[i + 1] += a[i] >> 1;
            a[i] %= 2;
        }
        for (ll i = n - 1; i >= 0; i --) {
            if (a[i] < b[i]) {
                ok = false;
                break;
            } else {
                a[i] -= b[i];
                if (i) {
                    a[i - 1] = min(a[i - 1] + a[i] * 2, (ll)1e18);
                }
            }
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}