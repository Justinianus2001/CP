/*
    Name: OLP & ICPC Training Contest 13
    Copyright:
    Author: Justinianus
    Date: 11-09-2024 19:55:02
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
    string s;
    ll n; cin >> n >> s;
    bool down = true;
    ll i = 0;
    if (s == string(n, 'a')) {
        s[n - 1] = 'z';
        cout << s;
    } else {
        while (i < n && s[i] == 'a') cout << s[i++];
        for (; i < n; i++) {
            if (s[i] == 'a') down = false;
            if (down) s[i]--;
            cout << s[i];
        }
    }
    return EXIT_SUCCESS;
}