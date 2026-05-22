/*
    Name: Codeforces Round 1084
    Copyright:
    Author: Justinianus
    Date: 09-04-2026 17:19:48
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
        ll n, x, y; cin >> n >> x >> y;
        vector<ll> p(n), one, two, three;
        for (ll &x: p) cin >> x;
        ll mn = 1e18, posMn = -1;
        bool pass = true;
        for (ll i = x; i < y; ++i) {
            if (p[i] < mn) {
                mn = p[i], posMn = i;
            }
        }
        for (ll i = posMn; i < y; ++i) {
            two.push_back(p[i]);
        }
        for (ll i = x; i < posMn; ++i) {
            two.push_back(p[i]);
        }
        for (ll i = 0; i < x; ++i) {
            if (p[i] > mn) {
                pass = false;
            }
            if (pass) {
                one.push_back(p[i]);
            } else {
                three.push_back(p[i]);
            }
        }
        for (ll i = y; i < n; ++i) {
            if (p[i] > mn) {
                pass = false;
            }
            if (pass) {
                one.push_back(p[i]);
            } else {
                three.push_back(p[i]);
            }
        }
        for (ll x: one) cout << x << " ";
        for (ll x: two) cout << x << " ";
        for (ll x: three) cout << x << " ";
        cout << "\n";
    }
    return EXIT_SUCCESS;
}