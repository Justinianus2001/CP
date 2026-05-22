/*
    Name: OLP & ICPC Training Contest 12
    Copyright:
    Author: Justinianus
    Date: 07-09-2024 19:34:50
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
    ll n, m; cin >> n >> m;
    ll l = 0, r = 1e18;
    function<bool(ll)> f = [&](ll mid) {
        ll N = n, M = m;
        if (N < mid) M -= (mid - N) * 2;
        return M >= mid * 2;
    };
    while (l + 1 < r) {
        ll mid = (l + r) / 2;
        if (f(mid)) l = mid;
        else r = mid;
    }
    cout << l;
    return EXIT_SUCCESS;
}