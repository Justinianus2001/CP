/*
    Name: 2024-2025 ICPC NERC, Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 11-11-2024 17:12:18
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

struct traffic {
    ll r, g, d;
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, res = 0; cin >> n;
    vector<ll> a(n);
    vector<traffic> rgd(n);
    for (ll &x: a) cin >> x;
    for (traffic &x: rgd) cin >> x.r >> x.g >> x.d;
    for (ll i = 0; i < n; ++i) {
        res += a[i];
        ll cur = res + rgd[i].d;
        lf pos = cur / (lf)(rgd[i].r + rgd[i].g);

        if (cur - (ll)pos * (rgd[i].r + rgd[i].g) >= rgd[i].g) {
            res = ceil(pos) * (rgd[i].r + rgd[i].g) - rgd[i].d;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}