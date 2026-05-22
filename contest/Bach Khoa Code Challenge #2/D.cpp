/*
    Name: Bach Khoa Code Challenge #2
    Copyright:
    Author: Justinianus
    Date: 25-07-2025 14:56:38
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
    while (T --) {
        ll n, m, t; cin >> n >> m >> t;
        vector<bool> a(n), b(n);
        for (ll i = 0; i < m; ++i) {
            ll x; cin >> x;
            a[x - 1] = true;
        }
        for (ll i = 0; i < t; ++i) {
            ll x; cin >> x;
            b[x - 1] = true;
        }
        bool ok = true, ok1 = true, ok2 = true;
        for (ll i = 0; i < n; ++i) {
            if (a[i] && a[(i + 1) % n] && a[(i + 2) % n]) {
                ok = false;
                break;
            }
        }
        for (ll i = 0; i < n; ++i) {
            if (a[i] && a[(i + 1) % n]) {
                if (!b[(i - 1 + n) % n] || !b[i] || !b[(i + 1) % n] || !b[(i + 2) % n]) {
                    ok = false;
                    break;
                } else {
                    a[i] = a[(i + 1) % n] = false;
                    b[(i - 1 + n) % n] = b[i] = b[(i + 1) % n] = b[(i + 2) % n] = false;
                }
            }
        }

        vector<bool> B = b;
        for (ll i = 0; i < n; ++i) {
            if (a[i]) {
                ll cnt = 2;
                for (ll j = (i - 1 + n) % n; ; j = (j + 1) % n) {
                    if (b[j] && cnt) {
                        b[j] = false;
                        cnt --;
                    }
                    if (j == (i + 1) % n) {
                        break;
                    }
                }
                if (cnt) {
                    ok1 = false;
                    break;
                }
            }
        }
        for (ll i = n - 1; i >= 0; --i) {
            if (a[i]) {
                ll cnt = 2;
                for (ll j = (i + 1) % n; ; j = (j - 1 + n) % n) {
                    if (B[j] && cnt) {
                        B[j] = false;
                        cnt --;
                    }
                    if (j == (i - 1 + n) % n) {
                        break;
                    }
                }
                if (cnt) {
                    ok2 = false;
                    break;
                }
            }
        }
        cout << (ok && (ok1 || ok2) ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}