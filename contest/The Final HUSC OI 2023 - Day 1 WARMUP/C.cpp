/*
    Name: The Final HUSC OI 2023 - Day 1 WARMUP
    Copyright:
    Author: Justinianus
    Date: 01-12-2023 20:23:02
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
    ll c, n, L = 0, R = 0; cin >> c >> n;
    vector<ll> v(n), l, r;
    for (ll &x: v) {
        cin >> x;
    }
    sort(begin(v), end(v), greater<ll>());
    for (ll x: v) {
        if (L + x <= c || R + x <= c) {
            if (L <= R) {
                L += x;
                l.push_back(x);
            } else {
                R += x;
                r.push_back(x);
            }
        }
    }
    sort(begin(l), end(l), greater<ll>());
    while (l.size() && R + l.back() <= c && abs((L - l.back()) - (R + l.back())) <= abs(L - R)) {
        R += l.back();
        L -= l.back();
        r.push_back(l.back());
        l.pop_back();
    }
    sort(begin(r), end(r), greater<ll>());
    while (r.size() && L + r.back() <= c && abs((L + r.back()) - (R - r.back())) <= abs(L - R)) {
        L += r.back();
        R -= r.back();
        l.push_back(r.back());
        r.pop_back();
    }
    cout << max(L, R) << ' ' << min(L, R);
    return EXIT_SUCCESS;
}