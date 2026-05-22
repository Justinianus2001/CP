/*
    Name: Codeforces Round 946
    Copyright:
    Author: Justinianus
    Date: 24-05-2024 13:51:40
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        string s;
        ll n; cin >> n >> s;
        ll cn = 0, cs = 0, ce = 0, cw = 0;
        ll posN = -1, posS = -1, posE = -1, posW = -1;
        string res = string(n, ' ');
        bool ok = false;
        for (ll i = 0; i < n; i ++) {
            if (s[i] == 'N') cn ++, posN = i;
            if (s[i] == 'S') cs ++, posS = i;
            if (s[i] == 'E') ce ++, posE = i;
            if (s[i] == 'W') cw ++, posW = i;
        }
        if ((cn + cs) & 1 || (ce + cw) & 1) {
            cout << "NO\n";
        } else {
            if (cn & 1 && ce & 1) {
                res[posN] = res[posS] = 'R';
                res[posE] = res[posW] = 'H';
                ok = true;
            } else if (cn & 1) {
                res[posN] = res[posS] = 'R';
            } else if (ce & 1) {
                res[posE] = res[posW] = 'R';
            }
            cn >>= 1, cs >>= 1, ce >>= 1, cw >>= 1;
            for (ll i = 0; i < n; i ++) {
                if (res[i] == ' ') {
                    if (s[i] == 'N') {
                        if (cn-- > 0) {
                            res[i] = 'R';
                        } else {
                            res[i] = 'H';
                            ok = true;
                        }
                    } else if (s[i] == 'S') {
                        if (cs-- > 0) {
                            res[i] = 'R';
                        } else {
                            res[i] = 'H';
                            ok = true;
                        }
                    } else if (s[i] == 'E') {
                        if (ce-- > 0) {
                            res[i] = 'R';
                        } else {
                            res[i] = 'H';
                            ok = true;
                        }
                    } else if (s[i] == 'W') {
                        if (cw-- > 0) {
                            res[i] = 'R';
                        } else {
                            res[i] = 'H';
                            ok = true;
                        }
                    }
                }
            }
            cout << (ok ? res : "NO") << '\n';
        }
    }
    return EXIT_SUCCESS;
}