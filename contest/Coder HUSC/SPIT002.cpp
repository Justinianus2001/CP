/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 08-03-2024 11:32:49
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
const string FNAME = "SPIT002";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        vector<ll> v(20);
        vector<bool> ok(20, true);
        ll res = 0;
        for (ll i = 0; i < 13; i ++) {
            string s; cin >> s;
            if (s == "10") v[10] ++;
            else if (s == "J") v[11] ++;
            else if (s == "Q") v[12] ++;
            else if (s == "K") v[13] ++;
            else if (s == "A") v[14] ++;
            else v[stoll(s)] ++;
        }
        for (ll i = 3; i <= 14; i ++) {
            if (v[i] > 1 && v[i + 1] > 1 && v[i + 2] > 1) {
                res += 5;
                ok[i] = ok[i + 1] = ok[i + 2] = false;
            }
        }
        cout << res << ' ';
        for (ll i = 2; i <= 14; i ++) {
            if (v[i] > 2 || (v[i] > 1 && ok[i])) {
                res += v[i] - 1;
            }
        }
        cout << res << ' ';
        for (ll i = 3; i <= 14; i ++) {
            if (v[i] && v[i + 1] && v[i + 2] && ok[i] && ok[i + 1] && ok[i + 2]) {
                res += 2;
                while (v[i ++]);
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}