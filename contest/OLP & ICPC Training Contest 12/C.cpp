/*
    Name: OLP & ICPC Training Contest 12
    Copyright:
    Author: Justinianus
    Date: 07-09-2024 19:50:46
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
    ll n, res = 1; cin >> n;
    vector<ll> neg, pos, zero;
    while (n --) {
        ll x; cin >> x;
        if (x < 0) neg.push_back(x);
        else if (x > 0) pos.push_back(x);
        else zero.push_back(x);
    }
    sort(begin(neg), end(neg));
    if (zero.size() > 1) {
        cout << 0;
        return 0;
    } else if (zero.size() == 1) {
        if (neg.size() & 1) {
            neg.pop_back();
        } else {
            zero.pop_back();
        }
    } else if (neg.size() & 1) {
        neg.pop_back();
    } else if (pos.size());
    else {
        sort(begin(neg), end(neg), greater<ll>());
        neg.pop_back();
    }
    for (ll x: neg) {
        res = (res * x) % MOD;
    }
    for (ll x: zero) {
        res = (res * x) % MOD;
    }
    for (ll x: pos) {
        res = (res * x) % MOD;
    }
    cout << res;
    return EXIT_SUCCESS;
}