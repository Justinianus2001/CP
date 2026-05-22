/*
    Name: OLP & ICPC Training Contest 04
    Copyright:
    Author: Justinianus
    Date: 11-07-2024 19:33:51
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    map<ll, multiset<ll>> mp;
    map<ll, set<ll>> mp2;
    ll n, q; cin >> n >> q;
    while (q --) {
        ll t, x, y; cin >> t;
        if (t == 1) {
            cin >> x >> y;
            mp[y].insert(x);
            mp2[x].insert(y);
        } else if (t == 2) {
            cin >> x;
            if (mp.count(x)) {
                for (ll x: mp[x]) cout << x << ' ';
                cout << '\n';
            } else {
                cout << "-1\n";
            }
        } else {
            cin >> x;
            if (mp2.count(x)) {
                for (ll x: mp2[x]) cout << x << ' ';
                cout << '\n';
            } else {
                cout << "-1\n";
            }
        }
    }
    return EXIT_SUCCESS;
}