/*
    Name: 2024 ICPC Universidad Nacional de Colombia Programming Contest
    Copyright:
    Author: Justinianus
    Date: 21-09-2024 09:18:00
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
const string FNAME = "L";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s; cin >> s;
    ll n = s.length(), res = 0;
    unordered_map<char, char> mp;
    mp['0'] = '0', mp['1'] = '1', mp['2'] = '2', mp['3'] = 'E',
    mp['5'] = '5', mp['6'] = '9', mp['8'] = '8', mp['9'] = '6', mp['E'] = '3';
    for (ll i = 0; i << 1 < n; ++i) {
        if (!mp.count(s[i]) && !mp.count(s[n - i - 1])) {
            res += 2;
        } else if (mp.count(s[i]) && mp.count(s[n - i - 1]) && mp[s[i]] == s[n - i - 1]) {
        } else if (mp.count(s[i]) || mp.count(s[n - i - 1])) {
            ++res;
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}