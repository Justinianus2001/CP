/*
    Name: The Final HUSC OI 2023 - Day 2 WELCOME TO MANHATTAN
    Copyright:
    Author: Justinianus
    Date: 02-12-2023 20:19:44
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
    ll n, x1, y1, x2, y2; cin >> n >> x1 >> y1 >> x2 >> y2;
    vector<pair<ll, ll>> v;
    vector<ll> lst;
    if (x1 > x2) {
        swap(x1, x2);
        swap(y1, y2);
    }
    ll lx = x1, rx = x2, ly = min(y1, y2), ry = max(y1, y2);
    while (n --) {
        ll x, y; cin >> x >> y;
        if (x >= lx && x <= rx && y >= ly && y <= ry) {
            v.push_back({x, y1 < y2 ? y : -y});
        }
    }
    sort(begin(v), end(v));
    for (auto& [x, y] : v) {
        if (lst.empty() || y >= lst.back()) lst.push_back(y);
        else *upper_bound(begin(lst), end(lst), y) = y;
    }
    cout << lst.size() << '\n';
    return EXIT_SUCCESS;
}