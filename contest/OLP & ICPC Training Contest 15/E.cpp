/*
    Name: OLP & ICPC Training Contest 15
    Copyright:
    Author: Justinianus
    Date: 25-09-2024 19:44:00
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
    ll n, l; cin >> n;
    bool sub2 = true, sub3 = true;
    vector<ll> x(n), y(n);
    for (ll &X: x) cin >> X;
    for (ll &Y: y) cin >> Y, l = Y;
    for (ll i = 0; i < n; ++i) {
        if (x[i] != y[i] || (i && (x[i] != x[i - 1] || y[i] != y[i - 1]))) {
            sub2 = false;
        }
        if (max(x[i], y[i]) > l) {
            sub3 = false;
        }
    }
    if (n == 2) {
        ll mn = min(x[0], y[0]);
        x[0] -= mn, y[0] -= mn;
        if (x[0]) {
            cout << min(x[0], y[1]);
        } else if (y[0]) {
            cout << -y[0];
        } else {
            cout << 0;
        }
    } else if (sub2) {
        cout << max(l * (n - 2), 0LL);
    } else if (sub3) {
        vector<ll> l, r;
        ll res = 0;
        for (ll i = 0; i < n; ++i) {
            if (x[i]) {
                l.push_back(i);
            }
            if (y[i]) {
                r.push_back(i);
            }
        }
        ll i, j;
        for (i = 0, j = 0; i < r.size(); ++i) {
            while (j < l.size() && r[i] > l[j]) {
                ++j;
            }
            if (j < l.size() && r[i] <= l[j]) {
                res += r[i] < l[i];
            }
        }
        cout << res - (r.size() - i + 1);
    }
    return EXIT_SUCCESS;
}