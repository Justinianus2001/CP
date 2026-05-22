/*
    Name: The 2024 Damascus University Collegiate Programming Contest (DCPC 2024)
    Copyright:
    Author: Justinianus
    Date: 11-08-2024 10:48:50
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
    ll n = s.size();
    vector<ll> suf(n + 1), cnt(30);
    for (ll i = n - 1; i >= 0; i --) suf[i] = suf[i + 1] + !cnt[s[i] - 'a'] ++;
    fill(begin(cnt), end(cnt), 0);
    ll all = suf[0] - 1, ok = false;
    for (ll i = 0; i < n; i ++) {
        if ((ok && !cnt[s[i] - 'a']) || all >= s[i] - 'a') {
            cout << (char)(all + 'a');
            ok = all > s[i] - 'a';
            cnt[s[i] - 'a'] ++;
        } else {
            cout << s[i];
            fill(begin(cnt), end(cnt), 0);
            all = suf[i + 1] - 1;
            ok = false;
        }
    }
    return EXIT_SUCCESS;
}