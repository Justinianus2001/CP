/*
    Name: HUSC - WARM UP FOR 2024 - CONTEST 1
    Copyright:
    Author: Justinianus
    Date: 12-03-2024 17:01:35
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    vector<ll> a(n), b(m);
    for (ll &x: a) {
        cin >> x;
    }
    for (ll &x: b) {
        cin >> x;
    }
    function<bool(ll)> check = [&](ll x) {
        ll i = 0, j = 0;
        while (i < n && j < m) {
            ll prev = 0;
            if (b[j] <= a[i]) {
                if (a[i] - b[j] > x) {
                    return false;
                }
                prev = a[i] - b[j];
                while (j < m && b[j] <= a[i]) {
                    j++;
                }
            }
            while (j < m && prev + b[j] - a[i] + min(b[j] - a[i], prev) <= x) {
                j++;
            }
            i++;
        }
        return j == m;
    };
    ll L = 0, R = 1e11;
    while (L < R) {
        ll M = (L + R) / 2;
        if (check(M)) {
            R = M;
        } else {
            L = M + 1;
        }
    }
    cout << L;
    return EXIT_SUCCESS;
}