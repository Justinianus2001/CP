/*
    Name: DYTECHLAB ALGORITHMS BATTLE 2023
    Copyright:
    Author: Justinianus
    Date: 02-12-2023 13:07:16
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    // ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t;
    cin >> t;
    // t = 100;
    while (t --) {
        ll n;
        cin >> n;
        // n = 9999999999999997LL;
        ll sq = sqrt(n), cb = cbrt(n);
        if ((n > 0 && sq * sq == n) || cb * cb * cb == n) {
            cout << "Piccolo\n";
        } else {
            bool ok = false;
            for (ll i = 2; i * i * i <= abs(n); i ++) {
                ll j = i, k = -i;
                while ((lf)abs(n) / j >= i) {
                    j *= i;
                    k *= -i;
                }
                // cout << j << ' ' << k << '\n';
                if (j == n || k == n) {
                    ok = true;
                    break;
                }
            }
            cout << (ok ? "Piccolo" : "Majin Buu") << '\n';
        }
    }
    return EXIT_SUCCESS;
}