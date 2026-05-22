/*
    Name: Codeforces Round 1017
    Copyright:
    Author: Justinianus
    Date: 27-06-2025 16:44:59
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
        string p, s; cin >> p >> s;
        ll n = p.length(), m = s.length();
        ll l = 0, r = 0;
        bool ok = true;
        while (l < n && r < m) {
            if (p[l] != s[r]) {
                ok = false;
                break;
            }
            char cP = p[l], cS = s[r];
            ll cntP = 0, cntS = 0;
            while (l < n && p[l] == cP) ++l, ++cntP;
            while (r < m && s[r] == cS) ++r, ++cntS;
            if (cntP > cntS || cntP * 2 < cntS) {
                ok = false;
                break;
            }
        }
        if (l != n || r != m) {
            ok = false;
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}