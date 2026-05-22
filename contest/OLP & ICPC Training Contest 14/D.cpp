/*
    Name: OLP & ICPC Training Contest 14
    Copyright:
    Author: Justinianus
    Date: 18-09-2024 20:55:13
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, q; cin >> n >> m >> q;
    vector<ll> k(m << 1);
    for (ll i = 0; i < m; ++i) {
        cin >> k[i];
        k[i + m] = k[i] + n;
    }
    function<ll(ll, ll)> dist = [n](ll x, ll y) {
        return min({abs(x - y), x + n * 2 - y, y + n * 2 - x});
    };
    while (q --) {
        ll x, y; cin >> x >> y;
        if (x > y) swap(x, y);
        ll res = dist(x, y);

        auto pos = lower_bound(k.begin(), k.end(), x);
        if (pos != k.end()) {
            res = min(res, dist(x, *pos) + 1 + dist((*pos + n) % (n * 2), y));
        }
        if (pos != k.begin()) {
            res = min(res, dist(x, *prev(pos)) + 1 + dist((*prev(pos) + n) % (n * 2), y));
        }

        pos = lower_bound(k.begin(), k.end(), y);
        if (pos != k.end()) {
            res = min(res, dist(y, *pos) + 1 + dist((*pos + n) % (n * 2), x));
        }
        if (pos != k.begin()) {
            res = min(res, dist(y, *prev(pos)) + 1 + dist((*prev(pos) + n) % (n * 2), x));
        }

        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}