/*
    Name: HUSC - WARM UP FOR 2024 - CONTEST 1
    Copyright:
    Author: Justinianus
    Date: 12-03-2024 09:40:07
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
        ll n, L = 0, R = 1e15; cin >> n;
        vector<ll> a(n), b;
        for (ll &x: a) {
            cin >> x;
            L = max(L, x);
        }
        b = a;
        reverse(begin(b), end(b));
        function<bool(ll, vector<ll>)> check = [] (ll x, vector<ll> a) {
            ll cur = 0, s = 0;
            for (ll y: a) {
                if (cur + y > x) {
                    s += y;
                    cur = 0;
                } else {
                    cur += y;
                }
            }
            return s <= x;
        };
        while (L < R) {
            ll M = (L + R) >> 1;
            if (check(M, a) || check(M, b)) R = M;
            else L = M + 1;
        }
        cout << L << '\n';
    }
    return EXIT_SUCCESS;
}