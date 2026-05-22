/*
    Name: 2024-2025 ICPC NERC, Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 11-11-2024 17:35:12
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
    ll w, n, cur = 0, pos = 0, cnt = 0; cin >> w >> n;
    vector<pair<ll, pair<ll, ll>>> bg(n);
    vector<ll> lst;
    set<pair<ll, ll>> s;
    for (ll i = 0; i < n; ++i) {
        cin >> bg[i].S.F >> bg[i].F;
        bg[i].S.S = i + 1;
    }
    sort(begin(bg), end(bg));
    while (true) {
        while (pos < n && cur >= bg[pos].F) {
            s.insert(bg[pos].S);
            ++pos;
        }
        if (s.empty()) {
            cout << -1;
            return EXIT_SUCCESS;
        }
        auto it = begin(s);
        it = prev(s.end());
        cur += it->F;
        lst.push_back(it->S);
        s.erase(it);
        if (cur >= w) break;
    }
    if (cur < w) {
        cout << -1;
    } else {
        cout << lst.size() << '\n';
        for (ll x: lst) cout << x << ' ';
    }
    return EXIT_SUCCESS;
}