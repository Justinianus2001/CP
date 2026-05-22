/*
    Name: Codeforces Round 1027
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 16:42:20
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
        ll n, res = LLONG_MAX; cin >> n;
        vector<ll> x(n), y(n);
        multiset<int> X, Y;
        for (ll i = 0; i < n; ++i) {
            cin >> x[i] >> y[i];
            X.insert(x[i]);
            Y.insert(y[i]);
        }
        if (n == 1) {
            cout << "1\n";
        } else {
            for (ll i = 0; i < n; ++i) {
                X.erase(X.find(x[i]));
                Y.erase(Y.find(y[i]));
                ll w = *X.rbegin() - *X.begin() + 1;
                ll h = *Y.rbegin() - *Y.begin() + 1;
                if (w * h == n - 1) {
                    res = min({res, (h + 1) * w, h * (w + 1)});
                } else {
                    res = min(res, w * h);
                }
                X.insert(x[i]);
                Y.insert(y[i]);
            }
            cout << res << '\n';
        }
    }
    return EXIT_SUCCESS;
}