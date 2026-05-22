/*
    Name: Code Tour 2024 - Code Challenge #2
    Copyright:
    Author: Justinianus
    Date: 15-06-2024 20:36:40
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

inline string getKthBalancedBracket(long long n, long long k) {
	vector<vector<long double>> dp(n << 1 | 1, vector<long double>(n + 1, 0LL));
	long long depth = 0;
	string res;
	dp[0][0] = 1;
	for (long long row = 1; row <= n << 1; row ++) {
		dp[row][0] = dp[row - 1][1];
		for (long long col = 1; col < n; col ++) {
			dp[row][col] = dp[row - 1][col - 1] + dp[row - 1][col + 1];
		}
		dp[row][n] = dp[row - 1][n - 1];
	}
	for (long long idx = 0; idx < n << 1; idx ++) {
		if (depth + 1 <= n && dp[(n << 1) - idx - 1][depth + 1] >= k) {
			res += '(';
			depth ++;
		} else {
			res += ')';
			if (depth + 1 <= n) {
				k -= dp[(n << 1) - idx - 1][depth + 1];
			}
			depth --;
		}
	}
	return res;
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
    for (ll i = 1; i <= 2000; i ++) {
        string s = getKthBalancedBracket(10, i);
        string t = s;
        ll cnt = 0, res = 0;
        do {
            t = t.back() + t.substr(0, t.size() - 1);
            if (isBalanceBracket(t)) {
                res ++;
            }
            cnt ++;
        } while (cnt <= 20);
        ll cur = 0, val = 0;
        for (char ch: s) {
            if (ch == '(') cur ++;
            else cur --;
            if (!cur) val ++;
        }
        if (val != res) {
            cout << s << ' ' << val << ' ' << res << '\n';
        }
    }
    // string s;
    // ll n, cur = 0, res = 0; cin >> n >> s;
    // for (char ch: s) {
    //     if (ch == '(') cur ++;
    //     else cur --;
    //     if (!cur) res ++;
    // }
    // cout << res;
    return EXIT_SUCCESS;
}