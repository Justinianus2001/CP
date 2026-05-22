/*
    Name: 2023 ICPC Gran Premio de Mexico 2da Fecha
    Copyright:
    Author: Justinianus
    Date: 04-08-2024 09:41:19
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    vector<ll> a(1e6 + 5), b(1e6 + 5), preA(1e6 + 5), preB(1e6 + 5), kmp(1e6 + 5);
    for (ll i = 1; i <= n; i ++) cin >> a[i];
    for (ll i = 1; i < n; i ++) preA[i - 1] = a[i + 1] - a[i];
    for (ll i = 1; i <= m; i ++) cin >> b[i];
    for (ll i = 1; i < m; i ++) preB[i - 1] = b[i + 1] - b[i];
    preA[n - 1] = 1e8;
    preB[m - 1] = 1e9;
    function<ll()> cal = [&] () {
        ll res = 0;
        for (ll i = 1, j = 0; i < n; i ++) {
            while (j && preA[i] != preA[j]) j = kmp[j - 1];
            if (preA[i] == preA[j]) j ++;
            kmp[i] = j;
        }
        for (ll i = 0, j = 0; i < m; i ++) {
            while (j && preB[i] != preA[j]) j = kmp[j - 1];
            if (preB[i] == preA[j]) j ++;
            if (j == n - 1) res ++;
        }
        return res;
    };
    if (n == 1) {
        cout << m;
    } else {
        cout << cal();
    }
    return EXIT_SUCCESS;
}