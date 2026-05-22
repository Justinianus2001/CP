/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 29-03-2024 11:37:33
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
const string FNAME = "OLP137";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s, t, x;
    getline(cin, s);
    getline(cin, t);
    cout << t << '\n' << s << '\n';
    while (getline(cin, x)) {
        for (char ch: x) {
            if (s.find(ch) != string::npos) {
                cout << t[s.find(ch)];
            } else {
                cout << ch;
            }
        }
        cout << '\n';
    }
    return EXIT_SUCCESS;
}