/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 09-04-2024 15:54:27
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
const string FNAME = "HUEITC24PROFINAL2";
const ll MOD = 1e9 + 7;

ll cal(ll x, ll y, ll k) {
    return x <= y ? y - x : y + k - x;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k, res = 0; cin >> n >> k;
    vector<ll> a(n), b(n), c(n);
    for (ll &x: a) {
        cin >> x;
    }
    for (ll &x: b) {
        cin >> x;
    }
    k ++;
    for (ll i = 0, j = n - 1; ; ) {
        while (i <= j && a[i] == b[i]) {
            i ++;
        }
        while (i <= j && a[j] == b[j]) {
            j --;
        }
        if (i < j) {
            ll l = cal(a[i], b[i], k), r = cal(a[j], b[j], k);
            if (l < r) {
                res += l;
                a[i] = (a[i] + l) % k;
                a[j] = (a[j] + l) % k;
                i ++;
                a[i] = (a[i] + res) % k;
            } else {
                res += r;
                a[i] = (a[i] + r) % k;
                a[j] = (a[j] + r) % k;
                j --;
                a[j] = (a[j] + res) % k;
            }
        } else if (i == j) {
            ll x = cal(a[i], b[i], k);
            res += x;
            a[i] = (a[i] + x) % k;
        } else break;
    }
    cout << res;
    return EXIT_SUCCESS;
}