/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 09-04-2024 16:20:12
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
const string FNAME = "HUEITC24PROONLINE2";
const ll MOD = 1e9 + 7;

bool isPalind(string s) {
    ll n = s.length();
    for (ll i = 0; i < n / 2; i ++) {
        if (s[i] != s[n - i - 1]) {
            return false;
        }
    }
    return true;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s; cin >> s;
    ll n = s.length();
    vector<ll> a(n);
    if (n <= 25) {
        for (ll i = 1; i < 1 << n; i ++) {
            string t;
            vector<ll> v;
            for (ll j = 0; j < n; j ++) {
                if (i >> j & 1) {
                    t += s[j];
                    v.push_back(j);
                }
            }
            if (isPalind(t)) {
                for (ll x: v) {
                    a[x] ++;
                }
            }
        }
    }
    for (ll x: a) {
        cout << x << ' ';
    }
    return EXIT_SUCCESS;
}