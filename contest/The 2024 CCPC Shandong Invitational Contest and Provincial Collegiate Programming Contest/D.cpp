/*
    Name: The 2024 CCPC Shandong Invitational Contest and Provincial Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 06-10-2024 09:31:30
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
        ll p, a, b, q, c, d, m, t;
        cin >> p >> a >> b >> q >> c >> d >> m >> t;
        while (true) {
            ll x = min((t - b - d) / (a + c), m / p);
            if (x <= 0) break;
            ll z = (p - m % p) / ((q - p) * (m / p));
            ll y = min(t / ((a + c) * x + b + d), max(z, 1LL));
            m += (q - p) * x * y;
            t -= ((a + c) * x + b + d) * y;
        }
        cout << m << '\n';
    }
    return EXIT_SUCCESS;
}