/*
    Name: DUT Code League - Khoi dong
    Copyright:
    Author: Justinianus
    Date: 05-07-2025 19:52:12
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, P; cin >> n >> P;
    vector<ll> a(n);
    for (ll &x: a) cin >> x;
    vector<ll> sum;
    sum.push_back(0);
    for (ll x: a) {
        if (x <= P) {
            sum.push_back(x);
        }
    }
    for (ll i = 0; i < n; ++i) {
        for (ll j = 0; j < n; ++j) {
            if (a[i] + a[j] <= P) {
                sum.push_back(a[i] + a[j]);
            }
        }
    }
    sort(begin(sum), end(sum));
    sum.erase(unique(begin(sum), end(sum)), end(sum));
    ll res = 0;
    for (ll x: sum) {
        auto it = upper_bound(begin(sum), end(sum), P - x);
        if (it != begin(sum)) {
            --it;
            res = max(res, x + *it);
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}