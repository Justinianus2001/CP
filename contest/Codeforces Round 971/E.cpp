/*
    Name: Codeforces Round 971
    Copyright:
    Author: Justinianus
    Date: 03-09-2024 21:50:50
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
        ll n, k; cin >> n >> k;
        function<ll(ll)> F = [&](ll x) {
            return x * (x + 1) / 2;
        };
        function<ll(ll, ll)> G = [&](ll x, ll y) {
            return F(y) - F(x - 1);
        };
        ll sum = G(k, k + n - 1);
        ll l = 0, r = n + 1, res = LLONG_MAX;
        while (l + 1 < r) {
            ll m = (l + r) >> 1, curSum = G(k, k + m - 1);
            res = min(res, abs(curSum * 2 - sum));
            if (curSum * 2 < sum) {
                l = m;
            } else {
                r = m - 1;
            }
        }
        for (ll i = l; i >= max(0LL, l - 2); --i) {
            res = min(res, abs(G(k, k + i - 1) * 2 - sum));
        }
        for (ll i = r; i <= min(n, r + 2); ++i) {
            res = min(res, abs(G(k, k + i - 1) * 2 - sum));
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}