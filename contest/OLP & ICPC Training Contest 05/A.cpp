/*
    Name: OLP & ICPC Training Contest 05
    Copyright:
    Author: Justinianus
    Date: 18-07-2024 20:10:48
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
    string s; cin >> s;
    ll k, n = s.length(); cin >> k;
    for (ll i = 0; i < n; i ++) {
        ll dif = 'z' - s[i] + 1;
        if (k >= dif && s[i] != 'a') {
            s[i] = 'a';
            k -= dif;
        }
    }
    k %= 26;
    s[n - 1] = ((s[n - 1] - 'a' + k) % 26) + 'a';
    cout << s;
    return EXIT_SUCCESS;
}