/*
    Name: OLP & ICPC Training Contest 04
    Copyright:
    Author: Justinianus
    Date: 11-07-2024 19:46:07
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

vector<vector<ll>> a;
vector<bool> visited;
ll res = 0, n;

void Try(ll i, ll cur, ll odd) {
    res = max(res, cur);
    if (i < n) {
        if (visited[i]) Try(i + 1, cur, odd);
        else {
            for (ll j = i + 1; j < n; j ++) {
                if (i != j && !visited[j]) {
                    visited[i] = visited[j] = true;
                    Try(i + 1, cur + a[i][j], odd);
                    visited[i] = visited[j] = false;
                }
            }
            if (odd) {
                Try(i + 1, cur, 0);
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
    cin >> n;
    a.resize(n, vector<ll>(n, 0));
    visited.resize(n, false);
    for (ll i = 0; i < n * (n - 1) / 2; i ++) {
        ll x, y, z; cin >> x >> y >> z;
        a[x - 1][y - 1] = z;
        a[y - 1][x - 1] = z;
    }
    Try(0, 0, n % 2);
    cout << res;
    return EXIT_SUCCESS;
}