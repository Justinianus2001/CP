/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 05-04-2024 15:02:11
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
const string FNAME = "HUEITC24RLESTRING";
const ll MOD = 1e9 + 7;

string smallestString(string s, ll k) {
    if (k < 1) {
        return s;
    }
    ll n = s.length(), minIndex = 0;
    if (n <= k) {
        return "";
    }
    for (ll i = 1; i <= k; i ++) {
        if (s[i] < s[minIndex]) {
            minIndex = i;
        }
    }
    return s[minIndex] + smallestString(s.substr(minIndex + 1), k - minIndex);
}

string biggestString(string s, ll k) {
    if (k < 1) {
        return s;
    }
    ll n = s.length(), maxIndex = 0;
    if (n <= k) {
        return "";
    }
    for (ll i = 1; i <= k; i ++) {
        if (s[i] > s[maxIndex]) {
            maxIndex = i;
        }
    }
    return s[maxIndex] + biggestString(s.substr(maxIndex + 1), k - maxIndex);
}

string convert(string s) {
    string res;
    char prev;
    ll cur = 0;
    for (ll i = 0; i < s.length(); i ++) {
        if (s[i] == prev) {
            cur ++;
        } else {
            if (cur) {
                res += prev + to_string(cur);
            }
            prev = s[i], cur = 1;
        }
    }
    if (cur) {
        res += prev + to_string(cur);
    }
    return res;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s, S;
    ll k; cin >> k >> s;
    for (ll i = 0; i < s.length(); ) {
        char ch = s[i ++];
        ll cur = 0;
        while (i < s.length() && isdigit(s[i])) {
            cur = cur * 10 + s[i ++] - '0';
        }
        S += string(cur, ch);
    }
    cout << convert(biggestString(S, k)) << '\n' << convert(smallestString(S, k));
    return EXIT_SUCCESS;
}