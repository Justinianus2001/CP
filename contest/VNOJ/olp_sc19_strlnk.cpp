/*
    Name: VNOJ
    Copyright:
    Author: Justinianus
    Date: 04-12-2024 15:02:43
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
const string FNAME = "olp_sc19_strlnk";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll q; cin >> q;
    while (q --) {
        string s; cin >> s;
        ll n = s.length(), mx = 0;
        for (ll i = 0; i < n; ++i) {
            string t;
            for (ll j = i; j < n; ++j) {
                t += s[j];
                ll m = t.length();
                if (i + m * mx <= n) {
                    ll cur = 1;
                    for (ll k = i + m; k + m <= n; k += m) {
                        if (s.substr(k, m) == t) {
                            ++cur;
                        } else {
                            break;
                        }
                    }
                    mx = max(mx, cur);
                }
            }
        }
        cout << mx << '\n';
    }
    return EXIT_SUCCESS;
}