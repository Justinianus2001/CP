/*
    Name: DUT Code League 2025 - Vong online
    Copyright:
    Author: Justinianus
    Date: 06-07-2025 09:38:51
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
    ll n, k, cur = 0, prev = -1; cin >> n >> k;
    vector<ll> a(n), res(n);
    map<ll, vector<ll>> mp;
    for (ll i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]].push_back(i);
    }
    auto it = rbegin(mp);
    while (it != rend(mp)) {
        if (prev != -1) {
            if (prev - it->F <= k) {
                ++cur;
            } else {
                cur -= (prev - it->F - 1) / k - 1;
                cur = max(cur, 0LL);
            }
        }
        for (ll x: it->S) {
            res[x] = cur;
        }
        prev = it->F;
        ++it;
    }
    for (ll x: res) cout << x << ' ';
    return EXIT_SUCCESS;
}