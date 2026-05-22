/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 27-02-2024 11:29:46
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
const string FNAME = "PB107";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    cin.ignore();
    for (ll i = 1; i <= t; i ++) {
        string s; getline(cin, s);
        cout << "Case #" << i << ": ";
        for (char ch: s) {
            if (ch == ' ') {
                cout << "%20";
            } else if (ch == '!') {
                cout << "%21";
            } else if (ch == '$') {
                cout << "%24";
            } else if (ch == '%') {
                cout << "%25";
            } else if (ch == '(') {
                cout << "%28";
            } else if (ch == ')') {
                cout << "%29";
            } else if (ch == '*') {
                cout << "%2a";
            } else {
                cout << ch;
            }
        }
        cout << '\n';
    }
    return EXIT_SUCCESS;
}