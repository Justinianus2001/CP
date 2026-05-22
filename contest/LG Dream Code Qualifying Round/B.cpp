/*
    Name: LG Dream Code Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 09-05-2026 08:19:12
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
    while (t--) {
        ll n, m, cur = 0, maxS = 0, ways = 1; cin >> n >> m;
        vector<ll> A(n), diff(n + 2, 0), w(n);
        for (ll &x: A) cin >> x;
        for (ll i = 0; i < m; ++i) {
            ll x, y; cin >> x >> y;
            ++diff[x];
            --diff[y + 1];
        }
        for (ll i = 1; i <= n; ++i) {
            cur += diff[i];
            w[i - 1] = cur;
        }
        sort(begin(A), end(A), greater<ll>());
        sort(begin(w), end(w), greater<ll>());
        for (ll i = 0; i < n; ++i) {
            maxS += A[i] * w[i];
        }
        ll i = 0;
        while (i < n) {
            ll j = i;
            while (j < n && w[j] == w[i]) ++j;
            for (ll k = 2; k <= j - i; ++k) {
                ways = ways * k % MOD;
            }
            i = j;
        }
        cout << maxS << ' ' << ways << '\n';
    }
    return EXIT_SUCCESS;
}