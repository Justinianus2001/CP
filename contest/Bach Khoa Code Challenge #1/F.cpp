/*
    Name: Bach Khoa Code Challenge #1
    Copyright:
    Author: Justinianus
    Date: 19-07-2025 09:55:19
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k; cin >> n >> k;
    vector<vector<lf>> dp(n, vector<lf>(k + 1, -1));
    vector<ll> a(n), b(n);
    vector<lf> p(n);
    for (lf &x: p) cin >> x;
    for (ll &x: a) cin >> x;
    for (ll &x: b) cin >> x;
    function<lf(ll, ll, ll, ll)> Try = [&](ll i, ll n, ll cnt, ll k) -> lf {
        if (i == n) return 0.0;
        if (dp[i][cnt] != -1) return dp[i][cnt];
        lf t1 = a[i] * (1 + (cnt == k)) * p[i] - b[i] * (1.0 - p[i]) + Try(i + 1, n, 1 + cnt * !(cnt == k), k);
        lf t2 = Try(i + 1, n, cnt * !(cnt == k), k);
        return dp[i][cnt] = max(t1, t2);
    };
    cout << fixed << setprecision(6) << Try(0, n, 0, k);
    return EXIT_SUCCESS;
}