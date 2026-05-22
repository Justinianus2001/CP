/*
    Name: Bach Khoa Code Challenge #1
    Copyright:
    Author: Justinianus
    Date: 19-07-2025 08:56:18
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
    ll t; cin >> t;
    while (t --) {
        ll n, cnt2 = 0, cnt5 = 0; cin >> n;
        while (n --) {
            ll x; cin >> x;
            while (!(x % 2)) {
                cnt2 ++;
                x /= 2;
            }
            while (!(x % 5)) {
                cnt5 ++;
                x /= 5;
            }
        }
        cout << min(cnt2, cnt5) << '\n';
    }
    return EXIT_SUCCESS;
}