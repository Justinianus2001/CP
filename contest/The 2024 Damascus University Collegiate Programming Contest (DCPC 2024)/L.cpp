/*
    Name: The 2024 Damascus University Collegiate Programming Contest (DCPC 2024)
    Copyright:
    Author: Justinianus
    Date: 11-08-2024 09:59:01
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
const string FNAME = "L";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        vector<ll> a(n);
        for (ll &x: a) cin >> x;
        sort(a.begin(), a.end());
        ll mid = (n + 1) / 2 - 1, gt = 0, eq = 0, lt = 0;
        for (ll x: a) gt += x > a[mid], eq += x == a[mid], lt += x < a[mid];
        cout << (eq > 1 && gt + eq - 1 != lt ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}