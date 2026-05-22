/*
    Name: Codeforces Round 984
    Copyright:
    Author: Justinianus
    Date: 15-11-2024 16:28:00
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        string str; cin >> str;
        ll q, n = str.length(); cin >> q;
        set<ll> s;
        for (ll i = 0; i + 3 < n; ++i) {
            if (str.substr(i, 4) == "1100") s.insert(i);
        }
        while (q --) {
            ll x, y; cin >> x >> y, --x;
            str[x] = '0' + y;
            for (ll i = max(0LL, x - 3); i < min(x + 1, n - 3); ++i) {
                if (str.substr(i, 4) == "1100") s.insert(i);
                else s.erase(i);
            }
            cout << (s.size() ? "YES" : "NO") << '\n';
        }
    }
    return EXIT_SUCCESS;
}