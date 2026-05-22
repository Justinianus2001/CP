/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 07-03-2024 14:36:33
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
const string FNAME = "PB139";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    vector<vector<string>> vs;
    string s;
    while (getline(cin, s)) {
        stringstream ss(s);
        string t;
        vector<string> cur;
        while (ss >> t) {
            string tmp;
            for (char& c: t) {
                if (isalpha(c)) {
                    tmp += c;
                }
            }
            if (tmp.size()) {
                cur.push_back(tmp);
            }
        }
        reverse(begin(cur), end(cur));
        vs.push_back(cur);
    }
    reverse(begin(vs), end(vs));
    for (auto& v: vs) {
        for (auto& s: v) {
            cout << s << ' ';
        }
        cout << '\n';
    }
    return EXIT_SUCCESS;
}