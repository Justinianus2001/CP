/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 04-04-2024 08:50:22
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
const string FNAME = "HUEITC026";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, l; cin >> n >> l;
    vector<bool> a(n + 1);
    for (ll i = 0; i + 1 < n; i ++) {
        ll x; cin >> x;
        a[x - l] = true;
    }
    for (ll i = 0; i <= n; i ++) {
        if (!a[i]) {
            cout << i + l;
            break;
        }
    }
    return EXIT_SUCCESS;
}