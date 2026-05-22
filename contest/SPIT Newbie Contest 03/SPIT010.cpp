/*
    Name: SPIT Newbie Contest 03
    Copyright:
    Author: Justinianus
    Date: 31-03-2024 19:47:29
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
const string FNAME = "SPIT010";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s, cur = "", mx = "0"; cin >> s >> s;
    s = s + " ";
    for (ll i = 0; i < s.length(); i ++) {
        if (isdigit(s[i])) {
            cur += s[i];
        } else {
            while (cur.length() && cur[0] == '0') {
                cur.erase(0, 1);
            }
            if (cur.length() > mx.length()) {
                mx = cur;
            } else if (cur.length() == mx.length()) {
                for (ll j = 0; j < cur.length(); j ++) {
                    if (cur[j] > mx[j]) {
                        mx = cur;
                        break;
                    } else if (cur[j] < mx[j]) {
                        break;
                    }
                }
            }
            cur = "";
        }
    }
    cout << mx;
    return EXIT_SUCCESS;
}