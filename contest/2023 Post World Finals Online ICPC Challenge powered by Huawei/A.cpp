/*
    Name: 2023 Post World Finals Online ICPC Challenge powered by Huawei
    Copyright:
    Author: Justinianus
    Date: 07-05-2024 10:06:55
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

vector<lf> v;

pair<string, lf> Loop(ll l, ll r) {
    if (l == r) {
        return {to_string(l), v[l - 1]};
    } else {
        ll m = (l + r) / 2;
        pair<string, lf> L = Loop(l, m), R = Loop(m + 1, r);
        string s1 = "{h:" + L.F + "}", s2 = "{h:" + R.F + "}", s;
        lf t = L.S + R.S;
        if ((float)L.S != L.S) {
            replace(s1.begin(), s1.end(), 'h', 'd');
        }
        if ((float)R.S != R.S) {
            replace(s2.begin(), s2.end(), 'h', 'd');
        }
        s = "{h:" + s1 + "," + s2 + "}";
        if ((float)t != t) {
            replace(s.begin(), s.end(), 'h', 'd');
        }
        return {s, t};
    }
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    v.resize(n);
    for (ll i = 0; i < n; ++i) {
        string s; cin >> s;
        ll e = s.find('e');
        s = s.substr(0, e);
        ll pos = s.find('.');
        if (pos == string::npos) {
            v[i] = 0;
        } else {
            v[i] = stold(s.substr(pos));
        }
    }
    if (n == 2) {
        cout << "{d:1,2}";
    } else {
        cout << Loop(1, n).F;
    }
    return EXIT_SUCCESS;
}