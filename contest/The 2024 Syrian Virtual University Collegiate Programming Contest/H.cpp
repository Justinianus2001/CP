/*
    Name: The 2024 Syrian Virtual University Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 28-07-2024 09:05:03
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, cnt = 0; cin >> n;
        vector<ll> a(n);
        for (ll &x: a) {
            cin >> x;
            while (!(x & 1)) {
                x >>= 1;
                cnt ++;
            }
        }
        sort(begin(a), end(a), greater<ll>());
        function<bool(ll, ll)> check = [&](ll m, ll left) {
            ll s = 0;
            for (ll x: a) {
                if (x >= m) {
                    s ++;
                } else {
                    while (x < m && left) {
                        x <<= 1;
                        left --;
                    }
                    s += x >= m;
                }
                if (s >= m) return true;
                if (!left && x < m) return false;
            }
            return false;
        };
        ll l = 1, r = 1e9, res = 0;
        while (l <= r) {
            ll m = (l + r) >> 1;
            if (check(m, cnt)) {
                res = m;
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}