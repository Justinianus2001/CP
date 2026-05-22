/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 09-04-2024 15:28:23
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
const string FNAME = "HUEITC24PROFINAL5";
const ll MOD = 998244353;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, res = 0; cin >> n;
    vector<ll> a(n);
    for (ll &x: a) {
        cin >> x;
    }
    if (n <= 10) {
        for (ll i = 1; i < 1 << n; i ++) {
            ll mul = 1;
            for (ll j = 0; j < n; j ++) {
                if (i >> j & 1) {
                    mul *= a[j];
                }
            }
            if ((ll)sqrt(mul) * (ll)sqrt(mul) == mul) {
                res ++;
            }
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}