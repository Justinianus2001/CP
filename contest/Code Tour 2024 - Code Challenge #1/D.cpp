/*
    Name: Code Tour 2024 - Code Challenge #1
    Copyright:
    Author: Justinianus
    Date: 08-06-2024 20:29:19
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
    ll T; cin >> T;
    for (ll test = 1; test <= T; test ++) {
        ll n, k, d, res = 0; cin >> n >> k >> d;
        vector<ll> t(n), a(k), b(k), cnt(k + 1);
        for (ll &x: t) {
            cin >> x;
            cnt[x] ++;
        }
        for (ll &x: a) {
            cin >> x;
        }
        for (ll &x: b) {
            cin >> x;
        }
        if (n <= 20 && T == 1) {
            res = LLONG_MAX;
            for (long long sub = 0; sub < 1 << n; sub ++) {
                ll last1 = -1, last2 = -1, prev1 = -1, prev2 = -1, val = 0;
                for (long long idx = 0; idx < n; idx ++) {
                    if (sub >> idx & 1) {
                        if (idx - last1 > d + 1) {
                            goto NEXT;
                        }
                        val += t[idx] != prev1 ? a[t[idx] - 1] : b[t[idx] - 1];
                        last1 = idx;
                        prev1 = t[idx];
                    } else {
                        if (idx - last2 > d + 1) {
                            goto NEXT;
                        }
                        val += t[idx] != prev2 ? a[t[idx] - 1] : b[t[idx] - 1];
                        last2 = idx;
                        prev2 = t[idx];
                    }
                }
                if (n - last1 > d + 1 || n - last2 > d + 1) {
                    goto NEXT;
                }
                res = min(res, val);
                NEXT:;
            }
        } else if (d == n) {
            ll prev1 = -1, prev2 = -1;
            for (ll i = n - 1; i >= 0; i --) {
                if (t[i] == prev1 || t[i] == prev2) {
                    res += b[t[i] - 1];
                } else {
                    res += a[t[i] - 1];
                    prev1 = prev2, prev2 = t[i];
                }
            }
        }
        cout << res << '\n';
    }
    return EXIT_SUCCESS;
}