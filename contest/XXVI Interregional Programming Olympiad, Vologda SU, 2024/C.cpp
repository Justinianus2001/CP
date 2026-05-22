/*
    Name: XXVI Interregional Programming Olympiad, Vologda SU, 2024
    Copyright:
    Author: Justinianus
    Date: 21-07-2024 10:14:46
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

inline bool nextBalancedBracket(string &str) {
	long long n = str.length(), depth = 0;
	for (long long idx = n - 1; idx >= 0; idx --) {
		depth += (str[idx] == '(' ? -1 : 1);
		if (str[idx] == '(' && depth > 0) {
			long long open = (n - idx - 1 - depth) >> 1, close = n - idx - 1 - open;
			depth --;
			string next = str.substr(0, idx) + ')' + string(open, '(') + string(close, ')');
			swap(str, next);
			return true;
		}
	}
	return false;
}

inline bool isBalanceBracket(string s) {
	stack<bool> stk;
	for (char ch: s) {
		if (ch == '(') {
			stk.push(true);
		} else {
			if (!stk.size()) {
				return false;
			} else {
				stk.pop();
			}
		}
	}
	return !stk.size();
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n = 3, res = 0;
    string s = string(n, '(') + string(n, ')');
    do {
        cout << s << ' ';
        string t = s.substr(0, n - 1) + s.substr(n + 1);
        res += isBalanceBracket(t);
    } while (nextBalancedBracket(s));
    cout << res;
    return EXIT_SUCCESS;
}
//  1 1
//  2 2
//  3 3
//  4 10
//  5 24
//  6 84
//  7 239
//  8 858
//  9 2664
//  10 9724
//  11 31828
//  12 117572