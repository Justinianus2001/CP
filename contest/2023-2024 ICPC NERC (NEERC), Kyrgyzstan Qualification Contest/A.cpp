/*
    Name: 2023-2024 ICPC NERC (NEERC), Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 12-11-2024 11:30:04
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k, res = 0; cin >> n;
    vector<ll> pre(n + 1);
    for (ll i = 1; i <= n; ++i) {
        ll x; cin >> x;
        pre[i] = pre[i - 1] + x;
    }
    cin >> k;
    if (k > n) {
        cout << pre[n];
    } else {
        for (ll i = k; i <= n; ++i) {
            res = max(res, pre[i] - pre[i - k]);
        }
        cout << res;
    }
    return EXIT_SUCCESS;
}