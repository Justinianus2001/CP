/*
    Name: The 2024 Syrian Virtual University Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 28-07-2024 10:53:47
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;

inline string dec2Bin(long long num) {
	if (num < 0) {
		return '1' + dec2Bin(LLONG_MAX ^ (-num - 1));
	}
	string res;
	do {
		res += (num % 2) + '0';
		num >>= 1;
	} while (num);
	reverse(begin(res), end(res));
	return res;
}

inline ll bit1From1ToN(ll num) {
    // cout << num << ' ';
	if (!num) {
		return 0;
	}
	lf log2num = (ll)log2(num);
    ll l = log2num * pow(2, log2num - 1), r =  num - pow(2, log2num) + 1;
    cout << l << ' ' << r << '\n';
    ll res = l + r;
	return res + bit1From1ToN(num - pow(2, log2num));
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll cnt = 0, prev = 0;
    for (ll i = 1; i <= 100; i ++) {
        string s = dec2Bin(i);
        // for (ll j = 1; j < s.size(); j += 2) {
        //     s[j] = 'x';
        // }
        // cout << s << '\n';
        for (ll j = 0; j < s.size(); j += 2) {
            cnt += s[j] == '1';
        }
        cout << cnt << '\n';
        // cout << cnt - prev << '\n';
        // prev = cnt;
    }

    // ll n; cin >> n;
    // cout << bit1From1ToN(n) << '\n';
    return EXIT_SUCCESS;
}