/*
	Name: Harbin Engineering University Collegiate Programming Contest 2021
	Copyright: 
	Author: Justinianus
	Date: 30/09/23 07:44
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
const ll MOD = 998244353;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {
	ll n, m; cin >> n >> m;
	vector<ll> l(n + 1), r(n + 1), res(n + 1);
	stack<ll> stk;
	while (m --) {
		ll x, y; cin >> x >> y;
		l[x] = y;
		r[y] = x;
	}
	for (ll i = n; i; i --) {
		stk.push(i);
	}
	for (ll i = 1; i <= n; i ++) {
		if (!r[i]) {
			res[i] = stk.top();
			if (l[i]) {
				stk.pop();
			}
		} else {
			res[i] = res[r[i]];
			if (!l[i]) {
				stk.push(res[i]);
			}
		}
	}
	for (ll i = 1; i <= n; i ++) {
		cout << res[i] << ' ';
	}
}

inline void D() {
	ll n; cin >> n;
	vector<ll> a(n), b(n), res(n << 1 | 1);
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		a[i] = (!i ? 0 : a[i - 1]) + x;
	}
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		b[i] = (!i ? 0 : b[i - 1]) + x;
	}
	for (ll i = 0, j = 0; i < n || j < n; i ++) {
		
	}
	for (ll x: res) {
		cout << x << ' ';
	}
}

inline void E() {
	ll n, res = 0; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll i = n - 1; i >= 0; i --) {
		res = abs(res - a[i]);
	}
	cout << res << ".0000";
}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		cout << n << '\n';
	}
}

inline void J() {
	ll n; cin >> n;
	vector<vector<ll>> dp(n + 1, vector<ll>(3));
	dp[2][0] = dp[2][2] = 1;
	for (ll i = 3; i <= n; i ++) {
		dp[i][0] = (dp[i][0] + dp[i - 2][0] + dp[i - 2][1]) % MOD;
		dp[i][1] = (dp[i][1] + dp[i - 1][0] + dp[i - 1][2]) % MOD;
		dp[i][2] = (dp[i][2] + dp[i - 2][1] + dp[i - 2][2]) % MOD;
	}
	cout << dp[n][0];
}

inline void K() {}

inline void L() {}

inline void M() {}

inline void N() {
	cout << "No";
}

inline void O() {}

inline void P() {}

inline void Q() {}

inline void R() {}

inline void S() {}

inline void T() {}

inline void U() {}

inline void V() {}

inline void W() {}

inline void X() {}

inline void Y() {}

inline void Z() {}

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	unordered_map<string, function<void()>> problem = {
		{"A", A}, {"B", B}, {"C", C}, {"D", D}, {"E", E}, {"F", F}, {"G", G}, {"H", H}, {"I", I}, {"J", J},
		{"K", K}, {"L", L}, {"M", M}, {"N", N}, {"O", O}, {"P", P}, {"Q", Q}, {"R", R}, {"S", S}, {"T", T},
		{"U", U}, {"V", V}, {"W", W}, {"X", X}, {"Y", Y}, {"Z", Z}
	};
	problem[FNAME]();
	return EXIT_SUCCESS;
}
