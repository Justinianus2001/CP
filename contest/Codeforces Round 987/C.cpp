/*
    Name: Codeforces Round 987
    Copyright:
    Author: Justinianus
    Date: 20-11-2024 20:38:33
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
        ll n; cin >> n;
        if (n & 1) {
            if (n < 26) {
                cout << "-1\n";
            } else {
                vector<ll> v(n);
                ll cnt = 1, cnt2 = 1;
                v[0] = v[9] = v[25] = cnt++, ++cnt2;
                v[10] = v[26] = cnt++, ++cnt2;
                for (ll i = 1; i < n; ++i) {
                    if (!v[i]) {
                        if (cnt == cnt2) {
                            v[i] = cnt++;
                        } else {
                            v[i] = cnt2++;
                        }
                    }
                }
                for (ll x: v) cout << x << ' ';
                cout << '\n';
            }
        } else {
            for (ll i = 1; i <= n; i += 2) {
                cout << i << ' ' << i << ' ';
            }
            cout << '\n';
        }
    }
    return EXIT_SUCCESS;
}
//  x x x x x x x
//  1 4 9 16 25 36 49 64 81 100