/*
    Name: HUSC - WARM UP FOR 2024 - CONTEST 1
    Copyright:
    Author: Justinianus
    Date: 13-03-2024 09:14:07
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
    ll n, m, s = 0; cin >> n;
    vector<ll> a(n);
    for (ll &x: a) {
        cin >> x, s += x;
    }
    sort(begin(a), end(a));
    cin >> m;
    while (m --) {
        ll x, y; cin >> x >> y;
        ll pos = lower_bound(begin(a), end(a), x) - begin(a);
        if (pos == n) {
            cout << x - a[n - 1] + max(0LL, y - s + a[n - 1]) << '\n';
        } else {
            cout << min(max(0LL, y - s + a[pos]), pos ? x - a[pos - 1] + max(0LL, y - s + a[pos - 1]) : LLONG_MAX) << '\n';
        }
    }
    return EXIT_SUCCESS;
}