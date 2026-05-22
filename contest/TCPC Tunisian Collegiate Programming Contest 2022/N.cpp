/*
    Name: TCPC Tunisian Collegiate Programming Contest 2022
    Copyright:
    Author: Justinianus
    Date: 07-07-2024 10:18:14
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
const string FNAME = "N";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, q; cin >> n;
    vector<pair<ll, ll>> p(n);
    for (ll i = 0; i < n; i ++) {
        ll x; cin >> x >> x >> p[i].F >> p[i].S;
    }
    cin >> q;
    vector<pair<ll, ll>> Q(n);
    for (ll i = 0; i < q; i ++) {
        cin >> Q[i].F >> Q[i].S;
    }
    sort(begin(p), end(p));
    sort(begin(Q), end(Q));
    
    return EXIT_SUCCESS;
}