/*
    Name: The 2024 Damascus University Collegiate Programming Contest (DCPC 2024)
    Copyright:
    Author: Justinianus
    Date: 11-08-2024 09:38:05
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
const string FNAME = "M";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, k, res = 0; cin >> n >> k;
        for (ll i = k; i >= max(k - 6, 0LL); i --) {
            ll ans = i, N = n - i;
            if (!(N % 3)) ans += N / 3;
            else if (!(N % 2)) ans += N / 2;
            else ans += N;
            res = max(res, ans);
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}