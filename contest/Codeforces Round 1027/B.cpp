/*
    Name: Codeforces Round 1027
    Copyright:
    Author: Justinianus
    Date: 26-06-2025 15:36:07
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
        ll n, k, cnt0 = 0, cnt1 = 0; cin >> n >> k;
        bool ok = true;
        string s; cin >> s;
        for (char ch: s) {
            if (ch == '0') {
                cnt0++;
            } else {
                cnt1++;
            }
        }
        ll dif = abs(cnt0 - cnt1);
        dif >>= 1;
        k -= dif;
        if (k < 0 || k & 1) {
            ok = false;
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}