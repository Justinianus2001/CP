/*
    Name: The ICPC 2024 - Vietnam Central Provincial Contest
    Copyright:
    Author: Justinianus
    Date: 20-10-2024 09:52:56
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, q; cin >> n >> q;
    vector<ll> a(n), v = {1, n + 1};
    for (ll &x: a) cin >> x;
    while (q --) {
        ll type; cin >> type;
        if (type == 1);
        else if (type == 2) {
            ll x; cin >> x;
            v.push_back(x + 1);
        } else {
            ll l, r; cin >> l >> r;
            sort(begin(v), end(v));
            ll posL = lower_bound(begin(v), end(v), l) - begin(v);
            ll posR = upper_bound(begin(v), end(v), r) - begin(v);
            --posR;
            ll ans = 0;
            for (ll i = posL; i < posR; ++ i) ans += a[v[i] - 1];
            cout << ans << '\n';
        }
    }
    return EXIT_SUCCESS;
}