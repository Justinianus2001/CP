/*
    Name: CodeTON Round 7
    Copyright:
    Author: Justinianus
    Date: 25-11-2023 22:24:25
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, q, s1 = 0, s2 = 0; cin >> n >> q;
        vector<ll> a(n);
        for (ll &x: a) {
            cin >> x;
            if (x == 1) {
                s1 ++;
            } else {
                s2 ++;
            }
        }
        while (q --) {
            ll op; cin >> op;
            if (op == 1) {
                ll x; cin >> x;
                cout << s1 << ' ' << s2 << '\n';
                if (x & 1) {
                    cout << (s1 && s1 + s2 * 2 >= x ? "YES\n" : "NO\n");
                } else {
                    cout << (s1 + s2 * 2 >= x ? "YES\n" : "NO\n");
                }
            } else {
                ll x, y; cin >> x >> y;
                if (a[x - 1] != y) {
                    if (a[x - 1] == 1) {
                        s1 --;
                        s2 ++;
                    } else {
                        s1 ++;
                        s2 --;
                    }
                    a[x - 1] = y;
                }
            }
        }
    }
    return EXIT_SUCCESS;
}