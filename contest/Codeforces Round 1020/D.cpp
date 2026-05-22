/*
    Name: Codeforces Round 1020
    Copyright:
    Author: Justinianus
    Date: 27-06-2025 11:53:38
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
        ll n, m; cin >> n >> m;
        vector<ll> a(n), b(m);
        for (ll &x: a) cin >> x;
        for (ll &x: b) cin >> x;
        vector<ll> pre(m), suf(m);
        for (ll i = 0, j = 0; i < m; ++i) {
            while (j < n && a[j] < b[i]) ++j;
            pre[i] = j++;
        }
        for (ll i = m - 1, j = n - 1; i >= 0; --i) {
            while (j >= 0 && a[j] < b[i]) --j;
            suf[i] = j--;
        }
        if (pre.back() < n) {
            cout << "0\n";
        } else {
            ll res = LLONG_MAX;
            for (ll i = 0; i < m; ++i) {
                ll matchPre = !i ? -1 : pre[i - 1];
                ll matchSuf = i == m - 1 ? n : suf[i + 1];
                if (matchPre < matchSuf) {
                    res = min(res, b[i]);
                }
            }
            cout << (res == LLONG_MAX ? -1 : res) << '\n';
        }
    }
    return EXIT_SUCCESS;
}