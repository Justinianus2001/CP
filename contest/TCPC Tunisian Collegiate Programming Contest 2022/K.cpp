/*
    Name: TCPC Tunisian Collegiate Programming Contest 2022
    Copyright:
    Author: Justinianus
    Date: 07-07-2024 08:38:00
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
const string FNAME = "K";
const ll MOD = 1e9 + 7;

vector<string> d = {
    "1110111", // 0
    "0010010", // 1
    "1011101", // 2
    "1011011", // 3
    "0111010", // 4
    "1101011", // 5
    "1101111", // 6
    "1010010", // 7
    "1111111", // 8
    "1111011", // 9
};
vector<vector<pair<ll, ll>>> dif(10, vector<pair<ll, ll>>(10));

void init() {
    for (ll i = 0; i < 10; i ++)
        for (ll j = 0; j < 10; j ++) 
            for (ll k = 0; k < 7; k ++)
                if (d[i][k] != d[j][k])
                    if (d[i][k] == '1') dif[i][j].S ++;
                    else dif[i][j].F ++;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    init();
    ll t; cin >> t;
    while (t --) {
        ll n, x, y, cnt = 0; cin >> n >> x >> y;
        string s, t; cin >> s >> t;
        for (ll i = 0; i < n; i ++) {
            cnt += dif[s[i] - '0'][t[i] - '0'].F + dif[s[i] - '0'][t[i] - '0'].S;
        }
        cout << (cnt > x + y ? "NO" : "YES") << '\n';
    }
    return EXIT_SUCCESS;
}