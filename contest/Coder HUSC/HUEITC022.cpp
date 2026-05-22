/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 29-03-2024 10:26:07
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
const string FNAME = "HUEITC022";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, res = 0; cin >> n;
    vector<string> vs(n);
    for (string &s: vs) {
        cin >> s;
    }
    for (ll i = 0; i < 1 << n; i ++) {
        string s = "";
        ll cur = 0;
        for (ll j = 0; j < n; j ++) {
            if (i >> j & 1) {
                string t = vs[j];
                if (s.length() < t.length()) {
                    s = string(t.length() - s.length(), '0') + s;
                }
                if (t.length() < s.length()) {
                    t = string(s.length() - t.length(), '0') + t;
                }
                for (ll k = 0; k < s.length(); k ++) {
                    if (s[k] - '0' + t[k] - '0' > 9) {
                        goto NEXT;
                    }
                    s[k] = s[k] + t[k] - '0';
                }
                cur ++;
            }
        }
        res = max(res, cur);
        NEXT:;
    }
    cout << res;
    return EXIT_SUCCESS;
}