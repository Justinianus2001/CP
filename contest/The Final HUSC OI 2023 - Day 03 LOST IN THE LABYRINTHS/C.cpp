/*
    Name: The Final HUSC OI 2023 - Day 03 LOST IN THE LABYRINTHS
    Copyright:
    Author: Justinianus
    Date: 03-12-2023 19:55:44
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    lf x, y;
    x = y = 2e7;
    ll n, aX = 0, aY = 0; cin >> n;
    lf deg = (lf)360 / n;
    for (ll i = 0; i < n; i ++) {
        lf ang = deg * i;
        lf xx = x + (2e7 - 1) * cos(ang * PI / 180);
        lf yy = y + (2e7 - 1) * sin(ang * PI / 180);
        if (ang < 90) {
            xx = ceil(xx * 1e10) / 1e10, yy = floor(yy * 1e10) / 1e10;
        } else if (ang < 180) {
            xx = floor(xx * 1e10) / 1e10, yy = floor(yy * 1e10) / 1e10;
        } else if (ang < 270) {
            xx = floor(xx * 1e10) / 1e10, yy = ceil(yy * 1e10) / 1e10;
        } else {
            xx = ceil(xx * 1e10) / 1e10, yy = ceil(yy * 1e10) / 1e10;
        }
        if (ang < 45) {
            aX --;
        } else if (ang < 90) {
            aX ++;
        } else if (ang < 135) {
            aY ++;
        } else if (ang < 180) {
            aY --;
        } else if (ang < 225) {
            aX ++;
        } else if (ang < 270) {
            aX --;
        } else if (ang < 315) {
            aY --;
        } else {
            aY ++;
        }
        cout << (ll)xx + aX << ' ' << (ll)yy + aY << '\n';
    }
    return EXIT_SUCCESS;
}