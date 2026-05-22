/*
    Name: Codeforces Round 946
    Copyright:
    Author: Justinianus
    Date: 24-05-2024 11:49:32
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
    ll t; cin >> t;
    while (t --) {
        set<char> st;
        string s;
        ll n; cin >> n >> s;
        for (char ch: s) {
            st.insert(ch);
        }
        vector<ll> v(begin(st), end(st));
        for (char &ch: s) {
            ll x = lower_bound(begin(v), end(v), ch) - begin(v);
            ch = v[v.size() - x - 1];
        }
        cout << s << '\n';
    }
   return EXIT_SUCCESS;
}