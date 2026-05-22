/*
    Name: Da Nang Code League 2024 - Code Warrior - Online
    Copyright:
    Author: Justinianus
    Date: 08-06-2024 09:10:22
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, r, q, cnt = 0;
    lf p; cin >> n >> r >> q >> p;
    vector<pair<ll, ll>> v(n);
    for (pair<ll, ll> &p: v) {
        cin >> p.F >> p.S;
    }
    vector<ll> lst(q, INT_MAX);
    sort(begin(v), end(v), [] (pair<ll, ll> l, pair<ll, ll> r) {
        return l.S > r.S || (l.S == r.S && l.F > r.F);
    });
    for (ll i = 0; i < n; i ++) {
        ll pos = lower_bound(begin(lst), end(lst), v[i].F) - begin(lst);
        // cout << pos << ' ' << lst[pos] << '\n';
        if (lst[pos] >= v[i].F) {
            lst[pos] = v[i].S;
            cnt ++;
        }
        for (ll x: lst) cout << x << ' '; cout << '\n';
    }
    lf per = (n - cnt) / n;
    cout << cnt << '/' << n << ": " << (per <= p ? "Yes": "No");
    return EXIT_SUCCESS;
}