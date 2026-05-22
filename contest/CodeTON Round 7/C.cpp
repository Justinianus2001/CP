/*
    Name: CodeTON Round 7
    Copyright:
    Author: Justinianus
    Date: 25-11-2023 21:58:08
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
        ll n, x; cin >> n >> x;
        vector<pair<ll, ll>> a(n);
        vector<ll> b(n), res(n);
        bool ok = true;
        for (ll i = 0; i < n; i++) {
            cin >> a[i].F;
            a[i].S = i;
        }
        for (ll &x: b) {
            cin >> x;
        }
        sort(begin(a), end(a));
        sort(begin(b), end(b));
        ll j = 0;
        for (ll i = n - x; i < n; i ++, j ++) {
            if (b[j] >= a[i].F) {
                ok = false;
                goto END;
            }
            res[a[i].S] = b[j];
        }
        for (ll i = 0; i < n - x; i ++, j ++) {
            if (b[j] < a[i].F) {
                ok = false;
                goto END;
            }
            res[a[i].S] = b[j];
        }
        END:;
        if (ok) {
            cout << "YES\n";
            for (ll y: res) {
                cout << y << ' ';
            }
            cout << '\n';
        } else {
            cout << "NO\n";
        }
    }
    return EXIT_SUCCESS;
}
//  3
//  0 0 3 3 3 6
//  1 1 1 2 9 9