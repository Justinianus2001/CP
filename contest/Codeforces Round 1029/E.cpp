/*
    Name: Codeforces Round 1029
    Copyright:
    Author: Justinianus
    Date: 10-06-2025 10:24:49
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
    ll t; cin >> t;
    while (t --) {
        ll n, res = -1; cin >> n;
        vector<ll> a(n), b(n);
        for (ll &x: a) cin >> x;
        for (ll &x: b) cin >> x;
        if (a.back() == b.back()) {
            cout << n << '\n';
        } else {
            vector<bool> seen(n + 1);
            for (ll i = n - 2; i >= 0; --i) {
                if (a[i] == a[i + 1] || b[i] == b[i + 1] || a[i] == b[i] || seen[a[i]] || seen[b[i]]) {
                    res = i;
                    break;
                }
                seen[a[i + 1]] = seen[b[i + 1]] = true;
            }
            cout << res + 1 << '\n';
        }
    }
    return EXIT_SUCCESS;
}