/*
    Name: Codeforces Round 974
    Copyright:
    Author: Justinianus
    Date: 21-09-2024 22:03:33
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
        ll n, d, k, cur = 0, mx = 0, mn = INT_MAX, posMx, posMn; cin >> n >> d >> k;
        vector<ll> in(n + 5), out(n + 5);
        for (ll i = 0; i < k; ++i) {
            ll l, r; cin >> l >> r;
            ++in[l], ++out[r + 1];
        }
        for (ll i = 1; i < d; ++i) {
            cur += in[i];
        }
        for (ll i = d; i <= n; ++i) {
            cur += in[i];
            cur -= out[i - d + 1];
            if (cur > mx) {
                mx = cur;
                posMx = i - d + 1;
            }
            if (cur < mn) {
                mn = cur;
                posMn = i - d + 1;
            }
        }
        cout << posMx << ' ' << posMn << '\n';
    }
    return EXIT_SUCCESS;
}