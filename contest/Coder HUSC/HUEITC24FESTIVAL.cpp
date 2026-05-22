/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 25-03-2024 16:21:18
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
const string FNAME = "HUEITC24FESTIVAL";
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
        vector<ll> v(n);
        for (ll &x: v) {
            cin >> x;
        }
        if (n <= 20) {
            ll res = 0;
            for (ll mask = 0; mask < (1 << n); mask ++) {
                ll sum = 0;
                vector<ll> lst;
                for (ll i = 0; i < n; i ++) {
                    if (mask >> i & 1 && (!lst.size() || lst.back() + 1 < i)) {
                        sum += v[i];
                        lst.push_back(i);
                    }
                }
                if (lst.size() == n >> 1) {
                    res = max(res, sum);
                }
            }
            cout << res << '\n';
        } else {
            ll odd = 0, even = 0;
            for (ll i = 0; i < n; i ++) {
                if (i & 1) {
                    odd += v[i];
                } else {
                    even += v[i];
                }
            }
            cout << max(odd, even) << '\n';
        }
    }
    return EXIT_SUCCESS;
}