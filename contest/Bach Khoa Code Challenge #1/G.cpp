/*
    Name: Bach Khoa Code Challenge #1
    Copyright:
    Author: Justinianus
    Date: 19-07-2025 10:28:34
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
    ll m; cin >> m;
    vector<ll> c(m);
    for (ll &x: c) cin >> x;
    function<bool(ll mid)> check = [&](ll mid) -> bool {
        if (mid < 0) return false;

        ll a = 0, b = min(c[0], mid);
        if (c[0] - mid > 0) {
            if ((c[0] - mid) % 2 == 0) {
                a += (c[0] - mid) / 2;
                b += (c[0] - mid) / 2;
            } else {
                a += (c[0] - mid) / 2 + 1;
                b += (c[0] - mid) / 2;
            }
        }
        
        // cout << mid << "-" << a << " " << b << '\n';
        
        for (ll i = 1; i < m; ++i) {
            if (c[i] > c[i - 1]) {
                a += c[i] - c[i - 1];
            } else if (c[i] < c[i - 1]) {
                b -= c[i - 1] - c[i];
                if (b < 0) return false;
            }
            if (abs(a - b) > mid) return false;
        }
        
        return true;
    };

    ll l = -1, r = 1e10;
    if (!check(r)) {
        cout << -1;
        return EXIT_SUCCESS;
    }

    while (l + 1 < r) {
        ll mid = (l + r) / 2;
        if (check(mid)) r = mid;
        else l = mid;
    }
    cout << r;
    return EXIT_SUCCESS;
}