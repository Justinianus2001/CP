/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 08-03-2024 10:39:21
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
const string FNAME = "PB116";
const ll MOD = 1e9 + 7;

inline string trim(string s) {
    while (s.length() && s.back() == ' ') {
        s.pop_back();
    }
    while (s.length() && s.front() == ' ') {
        s.erase(s.begin());
    }
    string t;
    for (ll i = 0; i < s.length(); ) {
        t += s[i];
        if (s[i] == ' ') {
            i = s.find_first_not_of(' ', i);
        } else {
            i ++;
        }
    }
    return t;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s;
    while (getline(cin, s)) {
        cout << trim(s) << '\n';
    }
    return EXIT_SUCCESS;
}