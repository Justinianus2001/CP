/*
    Name: VNOJ
    Copyright:
    Author: Justinianus
    Date: 02-12-2024 10:30:23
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
const string FNAME = "olp_sc23_cpoker";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t, s, n, f; cin >> t >> s >> n >> f;
    while (t --) {
        for (ll i = 0; i < n; ++i) {
            lf x; cin >> x;
            if (x >= (f == 1 ? 0.45 : 0.5)) {
                cout << 1 << endl;
                ll x; cin >> x;
            } else {
                cout << 0 << endl;
            }
        }
    }
    return EXIT_SUCCESS;
}
