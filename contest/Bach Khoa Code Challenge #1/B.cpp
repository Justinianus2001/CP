/*
    Name: Bach Khoa Code Challenge #1
    Copyright:
    Author: Justinianus
    Date: 19-07-2025 08:47:11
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
        deque<pair<ll, ll>> dq;
        ll q; cin >> q;
        while (q --) {
            ll type; cin >> type;
            if (type == 1) {
                ll x, a; cin >> x >> a;
                dq.push_back({x, a});
            } else {
                ll x, res = 0; cin >> x;
                while (x > 0) {
                    if (dq.empty()) break;
                    auto [y, a] = dq.front(); dq.pop_front();
                    if (y > x) {
                        dq.push_front({y - x, a});
                        res += a * x;
                        x = 0;
                    } else {
                        x -= y;
                        res += a * y;
                    }
                }
                cout << res << '\n';
            }
        }
    }
    return EXIT_SUCCESS;
}