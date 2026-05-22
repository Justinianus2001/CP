/*
    Name: 2015-2016 ACM-ICPC Pacific Northwest Regional Contest (Div. 2)
    Copyright:
    Author: Justinianus
    Date: 14-11-2024 16:50:50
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
const string FNAME = "U";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll w, h, b; cin >> h >> w >> b;
    vector<pair<ll, ll>> moves = {{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 0}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};
    vector<vector<ll>> img(w, vector<ll>(h));
    set<ll> s;
    for (ll i = 0; i < w; i ++)
        for (ll j = 0; j < h; j ++)
            cin >> img[i][j];
    while (b --) {
        vector<vector<ll>> newImg(w, vector<ll>(h));
        for (ll i = 0; i < w; i ++)
            for (ll j = 0; j < h; j ++) {
                for (auto [dx, dy] : moves) {
                    ll x = (i + dx + w) % w, y = (j + dy + h) % h;
                    newImg[i][j] += img[x][y];
                }
            }
        img = newImg;
    }
    for (ll i = 0; i < w; i ++)
        for (ll j = 0; j < h; j ++)
            s.insert(img[i][j]);
    cout << s.size();
    return EXIT_SUCCESS;
}