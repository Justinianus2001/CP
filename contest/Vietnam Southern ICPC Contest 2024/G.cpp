/*
    Name: Vietnam Southern ICPC Contest 2024
    Copyright:
    Author: Justinianus
    Date: 13-10-2024 08:07:20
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s; cin >> s;
    ll res = 0;
    for (ll i = 0; i < 1 << s.length(); ++i) {
        ll len = 0, cnt = 0;
        for (ll j = 0; j < s.length(); ++j)
            if (i >> j & 1) {
                ++len;
                if (s[j] == '1') ++cnt;
            }
        cout << len << ' ' << cnt << '\n';
        res += len * cnt;
    }
    cout << res;
    return EXIT_SUCCESS;
}
//  0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987 1597 2584 4181 6765


//  1 0 1 1  2   3    5      8
//  0 1 1 2  3   5    8      13
//  0 1 3 16 144 2880 229376 149946368

//  0 1 3 8  48  276  28672  11534336

// 0 0
// 1 0

// 0 0
// 1 1

// 0 0
// 1 0
// 1 1
// 2 1

// 0 0
// 1 1
// 1 0
// 2 1
// 1 1
// 2 2
// 2 1
// 3 2

// 0 0
// 1 0
// 1 1
// 2 1
// 1 1
// 2 1
// 2 2
// 3 2
// 1 0
// 2 0
// 2 1
// 3 1
// 2 1
// 3 1
// 3 2
// 4 2
// 1 1
// 2 1
// 2 2
// 3 2
// 2 2
// 3 2
// 3 3
// 4 3
// 2 1
// 3 1
// 3 2
// 4 2
// 3 2
// 4 2
// 4 3
// 5 3