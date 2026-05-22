/*
    Name: Codeforces Round 970
    Copyright:
    Author: Justinianus
    Date: 01-09-2024 21:38:14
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
    ll t; cin >> t;
    while (t --) {
        string s;
        ll n; cin >> n >> s;
        ll m = sqrt(n);
        if (m * m != n) {
            cout << "No\n";
        } else {
            bool ok = true;
            for (ll i = 0; i < m; ++i) {
                for (ll j = 0; j < m; ++j) {
                    if (!i || i + 1 == m || !j || j + 1 == m) {
                        if (s[i * m + j] != '1') {
                            ok = false;
                            goto END;
                        }
                    } else if (s[i * m + j] != '0') {
                        ok = false;
                        goto END;
                    }
                }
            }
            END:;
            cout << (ok ? "Yes" : "No") << '\n';
        }
    }
    return EXIT_SUCCESS;
}