/*
    Name: Codeforces Round 1032
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 10:19:46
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
    ll t; cin >> t;
    while (t --) {
        ll n, s, x, res = 0, l = 1; cin >> n >> s >> x;
        map<ll, ll> cnt;
        vector<ll> a(n + 1), pre(n + 1);
        for (ll i = 1; i <= n; ++i) {
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i];
        }
        for (ll i = 1; i <= n; ++i) {
            if (a[i] > x) cnt.clear(), l = i + 1;
            else if (a[i] == x) {
                while (l <= i) {
                    cnt[pre[l++ - 1]]++;
                }
            }
            res += cnt[pre[i] - s];
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}