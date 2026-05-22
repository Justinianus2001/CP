/*
    Name: 2023 ICPC Gran Premio de Mexico 2da Fecha
    Copyright:
    Author: Justinianus
    Date: 04-08-2024 11:07:15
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, t, res = 0, mx = 0, mxIn = 0, mxOut = 0; cin >> n >> t;
    vector<ll> in(n), out(n);
    while (t --) {
        ll u, v; cin >> u >> v;
        u --, v --;
        res += in[u] + out[v] + (u == v);
        out[u] ++, in[v] ++;
        mxIn = max(mxIn, in[v]);
        mxOut = max(mxOut, out[u]);
        cout << res << ' ';
        mx = max({mx, mxIn + mxOut, in[u] + out[u] + 1, in[v] + out[v] + 1});
        cout << mx << '\n';
    }
    return EXIT_SUCCESS;
}