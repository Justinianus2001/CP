/*
    Name: VNOI CUP 2024 - Vong loai thu nhat
    Copyright:
    Author: Justinianus
    Date: 02-06-2024 22:10:59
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

struct val {
    ll x, y, l, c;
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        vector<val> v(n);
        for (val &x: v) {
            cin >> x.x >> x.y >> x.l >> x.c;
        }
        if (n == 2) {
            if (v[0].c == v[1].c) {
                ll difA = v[0].x - v[0].y, difB = v[1].x - v[1].y;
                if (abs(difA - difB) > 1) {
                    cout << "0\n";
                } else if (abs(difA - difB) == 1) {
                    if (v[0].x > v[1].x) {
                        swap(v[0], v[1]);
                    }
                    v[0].x += 
                } else {

                }
            } else {
            }
        }
    }
    return EXIT_SUCCESS;
}