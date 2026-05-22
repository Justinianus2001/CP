/*
    Name: Code Tour 2024 - Semi-final Round
    Copyright:
    Author: Justinianus
    Date: 29-06-2024 21:32:46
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll l = 1, r = 1e9 + 1;
        bool fake = false;
        while (l + 1 < r) {
            ll m = (l + r) >> 1;
            string x, y, z, w;
            if (fake) {
                cout << "? < " << m << endl;
                cin >> x;
            } else {
                cout << "? < " << m << endl;
                cin >> x;
                cout << "? < " << m << endl;
                cin >> y;
            }
            if (fake) {
                w = x;
            } else {
                if (x != y) {
                    fake = true;
                    cout << "? < " << m << endl;
                    cin >> z;
                    if (x == z) {
                        w = x;
                    } else {
                        w = y;
                    }
                } else {
                    w = x;
                }
            }
            if (w == "true") {
                r = m;
            } else {
                l = m;
            }
        }
        cout << "! " << l << endl;
    }
    return EXIT_SUCCESS;
}
