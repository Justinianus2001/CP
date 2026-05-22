/*
    Name: IX MaratonUSP Freshman Contest
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 10:30:19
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
const string FNAME = "J";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k, cur = 0, l = -1, res = -1; cin >> n >> k;
    vector<ll> a(n), dish(2000005);
    for (ll &x: a) cin >> x;
    for (ll i = 0, j = 0; i < n; ++i) {
        while (j < n && cur + !dish[a[j]] <= k) {
            cur += !dish[a[j]];
            dish[a[j++]]++;
        }
        if (j - i > res) {
            res = j - i;
            l = i;
        }
        cur -= !--dish[a[i]];
    }
    cout << res << '\n' << l + 1 << ' ' << l + res;
    return EXIT_SUCCESS;
}