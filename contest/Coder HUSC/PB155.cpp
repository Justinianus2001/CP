/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 11-04-2024 16:24:24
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
const string FNAME = "PB155";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    char ch;
    ll n; cin >> n;
    vector<lf> v(n);
    for (lf &x: v) {
        cin >> x;
    }
    while (cin >> ch) {
        if (ch == '0') {
            break;
        }
        if (ch == 'i') {
            lf x;
            ll p; cin >> x >> p;
            v.insert(begin(v) + min(p, n) - 1, x);
        } else if (ch == 'd') {
            ll x; cin >> x;
            if (x <= n) {
                v.erase(begin(v) + x - 1);
            }
        } else {
            cout << fixed << setprecision(4) << accumulate(begin(v), end(v), 0.0) / (ll)v.size() << '\n';
        }
        // for (ll x: v) {
        //     cout << x << ' ';
        // }
        // cout << '\n';
    }
    return EXIT_SUCCESS;
}