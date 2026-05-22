/*
    Name: VNOJ
    Copyright:
    Author: Justinianus
    Date: 04-12-2024 15:33:18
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
const string FNAME = "olp_sc19_wiggly";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, res = 0; cin >> n >> m;
    map<vector<ll>, bool> mp;
    vector<ll> a(n), b(m);
    for (ll &i : a) cin >> i;
    for (ll &i : b) cin >> i;
    for (ll i = 0; i < n; ++i) {
        for (ll j = i + 1; j < n; ++j) {
            for (ll k = j + 1; k < n; ++k) {
                if ((a[j] - a[i]) * (a[j] - a[k]) <= 0) continue;
                ll l = 0;
                while (l < m && b[l] != a[i]) ++l;
                if (l == m) continue;
                while (l < m && b[l] != a[j]) ++l;
                if (l == m) continue;
                while (l < m && b[l] != a[k]) ++l;
                if (l == m) continue;
                res += !mp[{a[i], a[j], a[k]}];
                mp[{a[i], a[j], a[k]}] = true;
            }
        }
    }
    if (!res) cout << 0;
    else cout << "3\n" << res % 2019;
    return EXIT_SUCCESS;
}