/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 25-03-2024 09:44:33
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
const string FNAME = "HUEITC24SNUM";
const ll MOD = 1e9 + 7;

ll n;
map<ll, bool> mp;

inline void Try(ll x, vector<bool> v, ll base) {
    if (x <= n) {
        mp[x] = true;
        for (ll i = 0; i < 10; i ++) {
            if (!v[i]) {
                v[i] = true;
                Try(i * base + x, v, base * 10);
                v[i] = false;
            }
        }
    }
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    cin >> n;
    Try(0, {1, 0, 0, 0, 0, 0, 0, 0, 0, 0}, 10);
    Try(5, {0, 0, 0, 0, 0, 1, 0, 0, 0, 0}, 10);
    cout << mp.size() - 1;
    return EXIT_SUCCESS;
}