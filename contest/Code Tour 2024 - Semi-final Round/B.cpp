/*
    Name: Code Tour 2024 - Semi-final Round
    Copyright:
    Author: Justinianus
    Date: 29-06-2024 20:01:04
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
    string s, l, r, m; cin >> s;
    vector<ll> v(300);
    for (char ch: s) {
        v[ch] ++;
    }
    for (char ch = 'a'; ch <= 'z'; ch ++) {
        if (v[ch]) {
            l += string(v[ch] / 2, ch);
            r += string(v[ch] / 2, ch);
            if (v[ch] % 2) {
                m += ch;
            }
        }
    }
    while (m.length() && l.length() && m[0] <= l[0]) {
        l = m[0] + l;
        m.erase(begin(m));
    }
    if (m.length()) {
        l += m[0];
        m.erase(begin(m));
    }
    reverse(begin(r), end(r));
    cout << l << r << m;
    return EXIT_SUCCESS;
}