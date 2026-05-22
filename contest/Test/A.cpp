/*
    Name: Test
    Copyright:
    Author: Justinianus
    Date: 03-06-2024 19:37:41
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    vector<ll> a(n), need(n);
    for (ll i = 0; i < n; i ++) {
        cin >> a[i];
    }
    sort(begin(a), end(a));
    for (ll i = 1; i < n; i ++) {
        need[i] = need[i - 1] + i * (a[i] - a[i - 1]);
    }
    while (m --) {
        ll x; cin >> x;
        ll pos = upper_bound(begin(need), end(need), x - 1) - begin(need);
        if (x == 0) {
            cout << a[n - 1] - a[0] << '\n';
        } else if (pos == n) {
            cout << !!((x - need[n - 1]) % n) << '\n';
        } else {
            cout << a[n - 1] - a[pos - 1] - (x - need[pos - 1]) / pos << '\n';
        }
    }
    return EXIT_SUCCESS;
}
// 1 3 6 5 -> 0
// 2 3 6 5 -> 1
// 3 3 6 5 -> 2
// 3 4 6 5 -> 3
// 4 4 6 5 -> 4
// 4 5 6 5 -> 5
// 5 5 6 5 -> 6
// 5 6 6 5 -> 7
// 5 6 6 6 -> 8
// 6 6 6 6 -> 9
// 6 6 6 7 -> 10
// 6 6 7 7 -> 11
// 6 7 7 7 -> 12
// 7 7 7 7 -> 13