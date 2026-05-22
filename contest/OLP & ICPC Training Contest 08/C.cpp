/*
    Name: OLP & ICPC Training Contest 08
    Copyright:
    Author: Justinianus
    Date: 13-08-2024 15:03:29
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
    ll n, mx = 1; cin >> n;
    for (ll i = 2; i * i <= n; i ++) {
        if (!(n % i)) {
            ll cnt = 0, base = 0;
            while (!(n % i)) {
                n /= i, cnt ++;
            }
            while (cnt > 0) {
                base ++;
                cnt --;
                ll mxSub = 0;
                for (ll f = 0, x = 1; x <= base; x *= i, f ++) {
                    if (!(base % x)) {
                        mxSub = f;
                    }
                }
                cnt -= mxSub;
            }
            mx = max(mx, base * i);
        }
    }
    cout << max(mx, n);
    return EXIT_SUCCESS;
}
//  1 2 6 24 120 720 5040 40320