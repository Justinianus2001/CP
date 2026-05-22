/*
    Name: OLP & ICPC Training Contest 03
    Copyright:
    Author: Justinianus
    Date: 02-07-2024 20:09:25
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
typedef int ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    vector<pair<pair<ll, ll>, ll>> a(m);
    map<ll, long long> mp;
    bool l = false, r = false;
    for (ll i = 0; i < m; i ++) {
        cin >> a[i].F.F >> a[i].F.S >> a[i].S;
        if (a[i].F.F == 1) l = true;
        if (a[i].F.S == n) r = true;
    }
    if (!l || !r) {
        cout << -1;
        return EXIT_SUCCESS;
    }
    sort(begin(a), end(a), [](pair<pair<ll, ll>, ll> x, pair<pair<ll, ll>, ll> y) {
        return x.F.F < y.F.F || (x.F.F == y.F.F && x.F.S < y.F.S) || (x.F.F == y.F.F && x.F.S == y.F.S && x.S < y.S);
    });
    mp[1] = 0;
    for (ll i = 0; i < m; i ++) {
        auto j = mp.lower_bound(a[i].F.F);
        while (j != mp.end() && j->F <= a[i].F.S) {
            mp[a[i].F.S] = mp[a[i].F.S] == 0 ? (j->S + a[i].S) : min(mp[a[i].F.S], j->S + a[i].S);
            j ++;
        }
    }
    cout << (!mp[n] ? -1 : mp[n]);
    return EXIT_SUCCESS;
}