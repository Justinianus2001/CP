/*
    Name: Educational Codeforces Round 158
    Copyright:
    Author: Justinianus
    Date: 24-11-2023 22:18:23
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
    ll n, res = LLONG_MAX; cin >> n;
    vector<ll> a(n + 5), l(n + 5), r(n + 5);
    for (ll i = 1; i <= n; i ++) {
        cin >> a[i];
    }
    for (ll i = 1; i <= n; i ++) {
        l[i] = max(l[i - 1] + 1, a[i]);
    }
    for (ll i = n; i; i --) {
        r[i] = max(r[i + 1] + 1, a[i]);
    }
    for (ll i = 1; i <= n; i ++) {
        res = min(res, max({l[i], r[i + 1] + i, r[i], l[i - 1] + n - i + 1}));
    }
    cout << res;
    return EXIT_SUCCESS;
}