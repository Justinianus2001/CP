/*
    Name: Codeforces Round 1020
    Copyright:
    Author: Justinianus
    Date: 27-06-2025 08:58:42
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
    ll t; cin >> t;
    while (t --) {
        ll n, k, common = -1, mx = -1, sum = LLONG_MAX; cin >> n >> k;
        bool have = false, ok = true;
        vector<ll> a(n), b(n);
        for (ll &x: a) cin >> x;
        for (ll &x: b) cin >> x;
        for (ll i = 0; i < n; ++i) {
            if (b[i] != -1) {
                if (!have) {
                    have = true;
                    common = a[i] + b[i];
                } else if (a[i] + b[i] != common) {
                    ok = false;
                    break;
                }
            }
        }
        if (!ok) {
            cout << "0\n";
        } else if (common == -1) {
            sort(begin(a), end(a));
            cout << k - a.back() + a.front() + 1 << '\n';
        } else {
            for (ll i = 0; i < n; ++i) {
                if (a[i] > common || common - a[i] > k) {
                    ok = false;
                    break;
                }
            }
            cout << ok << '\n';
        }
    }
    return EXIT_SUCCESS;
}