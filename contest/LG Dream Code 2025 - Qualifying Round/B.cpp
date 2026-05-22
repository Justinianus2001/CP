/*
    Name: LG Dream Code 2025 - Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 14-06-2025 08:51:16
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

bool backtrack(ll pos, vector<string> &v, vector<string> &revV, vector<string> &cur, string &res, const string &lst) {
    if (pos == v.size()) {
        return true;
    }
    if (v[pos] >= lst) {
        res[pos] = '0';
        cur[pos] = v[pos];
        if (backtrack(pos + 1, v, revV, cur, res, v[pos])) return true;
    }
    if (revV[pos] >= lst) {
        res[pos] = '1';
        cur[pos] = revV[pos];
        if (backtrack(pos + 1, v, revV, cur, res, revV[pos])) return true;
    }
    return false;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t--) {
        ll n; cin >> n;
        string res = string(n, '0');
        vector<string> v(n), revV(n), cur(n);
        for (ll i = 0; i < n; ++i) {
            cin >> v[i];
            revV[i] = v[i];
            reverse(begin(revV[i]), end(revV[i]));
        }
        backtrack(0, v, revV, cur, res, "");
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}