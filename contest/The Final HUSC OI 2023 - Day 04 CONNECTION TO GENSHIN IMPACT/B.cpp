/*
    Name: The Final HUSC OI 2023 - Day 04 CONNECTION TO GENSHIN IMPACT
    Copyright:
    Author: Justinianus
    Date: 04-12-2023 19:56:21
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, ans = 0; cin >> n;
    vector<pair<ll, ll>> vp(n);
    for (ll i = 0; i < n; i ++) {
        cin >> vp[i].F >> vp[i].S;
    }
    for (ll i = 0; i < n; i ++) {
        for (ll j = 0; j < n; j ++) {
            if (i == j) continue;
            pair<ll, ll> AB = {vp[j].F-vp[i].F, vp[j].S-vp[i].S};
            for (ll k = 0; k < n; k ++) {
                if (i == k || j == k) continue;
                pair<ll, ll> AC = {vp[k].F-vp[i].F, vp[k].S-vp[i].S};
                if (AB.F*AC.F + AB.S*AC.S == 0) ans ++;
            }
        }
    }
    cout << ans / 2;
}