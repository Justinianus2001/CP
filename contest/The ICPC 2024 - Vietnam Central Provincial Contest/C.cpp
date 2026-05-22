/*
    Name: The ICPC 2024 - Vietnam Central Provincial Contest
    Copyright:
    Author: Justinianus
    Date: 20-10-2024 12:17:21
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

ll gcd(ll a, ll b) {
    ll remainder = 0;
    do {
        remainder = a % b;
        a = b;
        b = remainder;
    } while (b != 0);
    return a;
}

ll lcm(ll a, ll b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    return (a * b) / gcd(a, b);
}


ll sum_of_lcm(ll A[], ll N) {

    // get the max LCM from the array
    ll max = A[0];
    for (ll i = 1; i < N; i++) {
        max = lcm(max, A[i]);
    }
    max++;

    //
    ll dp[max][2];
    memset(dp, 0, sizeof(dp));
    ll pri = 0;
    ll cur = 1;

    // loop through n x 70000
    for (ll i = 0; i < N; i++) {
        for (ll v = 1; v < max; v++) {
            ll x = A[i];
            if (dp[v][pri] > 0) {
                x = lcm(A[i], v);
                dp[v][cur] = (dp[v][cur] == 0) ? dp[v][pri] : dp[v][cur];
                if ( x % A[i] != 0 ) {
                    dp[x][cur] += dp[v][pri] + dp[A[i]][pri];
                } else {
                    dp[x][cur] += ( x==v ) ? ( dp[v][pri] + dp[v][pri] ) : ( dp[v][pri] ) ;
                }
            }
        }
        dp[A[i]][cur]++;
        pri = cur;
        cur = (pri + 1) % 2;
    }

    for (ll i = 0; i < N; i++) {
        dp[A[i]][pri] -= 1;
    }
    long total = 0;
    for (ll j = 0; j < max; j++) {
        if (dp[j][pri] > 0) {
            total += dp[j][pri] * j;
        }
    }

    return total;
}

ll a[100];

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll a[] = {2, 6, 7 };
    ll n = sizeof(a)/sizeof(a[0]);
    cout << sum_of_lcm(a, n) << endl;
    return EXIT_SUCCESS;
}