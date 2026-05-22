/*
    Name: Codeforces Round 982
    Copyright:
    Author: Justinianus
    Date: 27-11-2024 21:38:05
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
        ll n, m, res = 0; cin >> n >> m;
        vector<ll> a(n), b(m);
        for (ll &x: a) cin >> x;
        for (ll &x: b) cin >> x;
        reverse(begin(a), end(a));
        reverse(begin(b), end(b));
        ll i = 0, j = 0;
        while (j < m) {
            ll cur = 0;
            while (i < n && cur + a[i] <= b[j]) {
                cur += a[i++];
            }
            if (cur) res += j;
            else ++j;
        }
        cout << (i < n ? -1 : res) << '\n';
    }
    return EXIT_SUCCESS;
}