/*
    Name: The 2024 CCPC Shandong Invitational Contest and Provincial Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 06-10-2024 08:46:40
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        string s; cin >> s;
        ll n = s.length();
        if (n == 1) {
            cout << "0\n";
        } else {
            for (ll i = 0; i < n; ++i) {
                if (s[i] == s[(i + n - 1) % n]) {
                    cout << i << '\n';
                    goto END;
                }
            }
            cout << "-1\n";
        }
        END:;
    }
    return EXIT_SUCCESS;
}