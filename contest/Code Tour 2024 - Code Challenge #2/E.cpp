/*
    Name: Code Tour 2024 - Code Challenge #2
    Copyright:
    Author: Justinianus
    Date: 15-06-2024 20:25:25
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

#define MAXN 1000001
vector<int> spf(MAXN + 1, 1);

// Calculating SPF (Smallest Prime Factor) for every
// number till MAXN.
// Time Complexity : O(nloglogn)
void sieve()
{
    // stores smallest prime factor for every number

    spf[0] = 0;
    for (int i = 2; i <= MAXN; i++) {
        if (spf[i] == 1) { // if the number is prime ,mark
                           // all its multiples who havent
                           // gotten their spf yet
            for (int j = i; j <= MAXN; j += i) {
                if (spf[j]== 1) // if its smallest prime factor is
                          // 1 means its spf hasnt been
                          // found yet so change it to i
                    spf[j] = i;
            }
        }
    }
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    sieve();
    ll n, q; cin >> n;
    vector<ll> v(1e6 + 5);
    while (n --) {
        ll x; cin >> x;
        while (x > 1) {
            v[spf[x]] ++;
            x /= spf[x];
        }
    }
    cin >> q;
    while (q --) {
        ll x, p; cin >> x >> p;
        map<ll, ll> mp;
        while (x > 1) {
            mp[spf[x]] ++;
            x /= spf[x];
        }
        for (auto [a, b]: mp) {
            if (b * p > v[a]) {
                cout << 0;
                goto NEXT;
            }
        }
        cout << 1;
        NEXT:;
    }
    return EXIT_SUCCESS;
}