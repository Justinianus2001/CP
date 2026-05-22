/*
    Name: Codeforces Round 911
    Copyright:
    Author: Justinianus
    Date: 26-11-2023 21:52:26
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
        string s;
        ll n; cin >> n >> s;
        vector<ll> l(n + 5), r(n + 5), val(n + 5, -1);
        function<ll(ll)> bfs = [&] (ll cur) {
            if (val[cur] != -1) {
                return val[cur];
            }
            if (!l[cur] && !r[cur]) {
                return val[cur] = 0;
            }
            return val[cur] = 
                min(l[cur] ? bfs(l[cur]) + (s[cur - 1] != 'L') : LLONG_MAX,
                    r[cur] ? bfs(r[cur]) + (s[cur - 1] != 'R') : LLONG_MAX);
        };
        for (ll i = 1; i <= n; i ++) {
            cin >> l[i] >> r[i];
        }
        cout << bfs(1) << '\n';
    }
    return EXIT_SUCCESS;
}