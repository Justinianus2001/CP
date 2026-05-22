/*
    Name: VNOI CUP 2024 - Vong loai thu hai
    Copyright:
    Author: Justinianus
    Date: 20-06-2024 15:51:36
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
    ll t; cin >> t;
    while (t --) {
        ll n, dif = -1; cin >> n;
        vector<ll> a(n + 5);
        vector<pair<ll, ll>> res;
        for (ll i = 1; i <= n; i ++) {
            cin >> a[i];
        }
        for (ll i = 1; i <= n; i ++) {
            if (a[i] != i) {
                ll cur = i;
                vector<ll> lst;
                do {
                    lst.push_back(cur);
                    cur = a[cur];
                } while (cur != i);
                reverse(begin(lst), end(lst));
                for (ll j = 0; j < lst.size(); j ++) {
                    ll prev = !j ? n + 1 : lst[j - 1];
                    res.push_back({lst[j], prev});
                    swap(a[lst[j]], a[prev]);
                }
                res.push_back({lst.back(), n + 1});
                swap(a[lst.back()], a[n + 1]);
            }
        }
        cout << res.size() << '\n';
        for (auto [x, y]: res) cout << x << ' ' << y << '\n';
    }
    return EXIT_SUCCESS;
}
//  4 1 5 2 3 -
//  