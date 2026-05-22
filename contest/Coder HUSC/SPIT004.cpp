/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 08-03-2024 13:50:42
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
const string FNAME = "SPIT004";
const ll MOD = 1e9 + 7;

ll cal(ll a, ll b, ll c, ll x) {
    ll s = a + c, res = (x / s) * a * b;
    x %= s;
    return res + min(a, x) * b;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll a, b, c, d, e, f, x; cin >> a >> b >> c >> d >> e >> f >> x;
    ll A = cal(a, b, c, x), B = cal(d, e, f, x);
    if (A > B) {
        cout << "Alice " << A - B;
    } else if (A < B) {
        cout << "Bob " << B - A;
    } else {
        cout << "Draw 0";
    }
    return EXIT_SUCCESS;
}