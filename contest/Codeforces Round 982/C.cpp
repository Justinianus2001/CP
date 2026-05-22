/*
    Name: Codeforces Round 982
    Copyright:
    Author: Justinianus
    Date: 27-11-2024 21:18:28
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
        ll n, mx = 0; cin >> n;
        vector<ll> a(n);
        map<ll, vector<ll>> mp;
        map<ll, bool> vis;
        for (ll &x: a) cin >> x;
        for (ll i = 1; i < n; ++i) {
            mp[a[i] + i].push_back(i);
        }
        queue<ll> q;
        q.push(n);
        vis[n] = true;
        while (q.size()) {
            ll cur = q.front();
            q.pop();
            mx = max(mx, cur);
            for (ll i: mp[cur]) {
                if (!vis[cur + i]) {
                    vis[cur + i] = true;
                    q.push(cur + i);
                }
            }
        }
        cout << mx << '\n';
    }
    return EXIT_SUCCESS;
}