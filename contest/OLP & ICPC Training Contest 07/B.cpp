/*
    Name: OLP & ICPC Training Contest 07
    Copyright:
    Author: Justinianus
    Date: 01-08-2024 19:39:20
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
    ll n, cnt = 0; cin >> n;
    vector<string> vs(n);
    for (string &s: vs) cin >> s;
    for (ll i = 0; i < 1; i ++) {
        for (ll j = 0; j < n; j ++) {
            for (ll x = 0; x < n; x ++) {
                for (ll y = x; y < n; y ++) {
                    ll X = (x + i) % n, Y = (y + j) % n;
                    swap(X, Y);
                    X = (X - i + n) % n, Y = (Y - j + n) % n;
                    if (vs[x][y] != vs[X][Y]) {
                        goto NEXT;
                    }
                }
            }
            cnt += n;
            NEXT:;
        }
    }
    cout << cnt;
    return EXIT_SUCCESS;
}
//  abc
//  def
//  ghi

//  hig
//  bca
//  efd

//  fde
//  igh
//  cab