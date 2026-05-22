/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 08-03-2024 10:30:30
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
const string FNAME = "PB115";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s, res = "-1"; cin >> s;
    vector<ll> cnt(26);
    for (ll i = 1; i < s.length(); i ++) {
        cnt[s[i - 1] - 'a'] ++;
        if (!(s.length() % i)) {
            for (ll j = i; j < s.length(); j += i) {
                vector<ll> tmp(26);
                for (ll k = j; k < j + i; k ++) {
                    tmp[s[k] - 'a'] ++;
                }
                if (cnt != tmp) {
                    goto END;
                }
            }
            res = s.substr(0, i);
            break;
            END:;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}