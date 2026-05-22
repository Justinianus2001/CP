/*
    Name: 2024-2025 ICPC Brazil Subregional Programming Contest
    Copyright:
    Author: Justinianus
    Date: 15-09-2024 09:27:36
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s, t; cin >> s >> t;
    string str = s + t;
    ll n = s.size(), m = t.size(), o = n + m;
    vector<ll> v;
    for (ll i = 0; i < o; ++i) {
        if (str[i] == '*') {
            v.push_back(i);
        }
    }
    ll size = v.size();
    function<ll(string, string)> check = [&](string s, string t) {
        ll val = 0, cur = 0;
        for (ll i = 0; i < m; ++i) {
            val = val * 2 + (t[i] == '1');
        }
        for (ll i = 0; i < n; ++i) {
            cur = cur * 2 + (s[i] == '1');
            cur %= val;
        }
        return cur;
    };
    for (ll i = 0; i < 1 << size; ++i) {
        string tmp = str;
        for (ll j = 0; j < size; ++j) {
            if (i >> j & 1) tmp[v[j]] = '1';
            else tmp[v[j]] = '0';
        }
        if (!check(tmp.substr(0, n), tmp.substr(n))) {
            cout << tmp.substr(0, n);
            break;
        }
    }
    return EXIT_SUCCESS;
}