/*
    Name: HUSC - WARM UP FOR 2024 - CONTEST 1
    Copyright:
    Author: Justinianus
    Date: 12-03-2024 13:45:46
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll a, b, c, res = INT_MAX, resA, resB, resC;
        cin >> a >> b >> c;
        for (ll i = 1; i <= 500; i ++) {
            ll difA1, difA2, difC1, difC2, difA, difC, curA, curC;
            lf bc = (lf) c / i;

            difA1 = difA2 = difC1 = difC2 = INT_MAX;

            if (a > i) {
                difA = abs(a - i);
                curA = i;
            } else {
                ll ab = i % a;
                if (ab != a) {
                    difA1 = abs(a - ab);
                }
            }

            if ((ll)floor(bc)) {
                difC1 = abs(c - (ll)floor(bc) * i);
            }
            difC2 = abs(c - (ll)ceil(bc) * i);

            if (difC1 < difC2) {
                curC = (ll)floor(bc) * i;
                difC = difC1;
            } else {
                curC = (ll)ceil(bc) * i;
                difC = difC2;
            }

            cout << i << ' ' << difA << '\n';

            if (abs(i - b) + difA + difC < res) {
                res = abs(i - b) + difA + difC;
                resA = curA, resB = i, resC = curC;
            }
        }
        cout << res << '\n' << resA << ' ' << resB << ' ' << resC << '\n';
    }
    return EXIT_SUCCESS;
}