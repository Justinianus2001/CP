/*
	Name: Codeforces Round 610
	Copyright: 
	Author: Justinianus
	Date: 22/11/23 20:53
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;
const ll MAX = 300;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll a, b, c, r; cin >> a >> b >> c >> r;
		if (a <= b) {
			cout << b - a - max(0LL, min(b, c + r) - max(a, c - r)) << '\n';
		} else {
			cout << a - b - max(0LL, min(a, c + r) - max(b, c - r)) << '\n';
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, p, k, res = 0; cin >> n >> p >> k;
		vector<ll> a(n), pre(n + 1);
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		for (ll i = 1; i <= n; i ++) {
			pre[i] = pre[i - 1] + a[i - 1];
			if (i >= k) {
				pre[i] = min(pre[i], pre[i - k] + a[i - 1]);
			}
			if (pre[i] <= p) {
				res = i;
			}
		}
		cout << res << '\n';
	}
}

inline void C() {
	ll m; cin >> m;
	while (m --) {
		ll n, T, a, b; cin >> n >> T >> a >> b;
		vector<ll> v(n), t(n);
		for (ll &x: v) {
			cin >> x;
		}
		for (ll &x: t) {
			cin >> x;
		}
	}
}

ll query(string s) {
	cout << s << endl;
	ll x; cin >> x;
	return x;
}

inline void D() {
	ll nA = query(string(MAX, 'a'));
	if (nA) {
		ll nB = query(string(MAX, 'b'));
		if (nB) {
			nA = MAX - nA, nB = MAX - nB;
			ll len = nA + nB, prev = len - nA;
			string s = string(len, 'a');
			if (prev) {
				for (ll i = 0; i < len && prev; i ++) {
					s[i] = 'b';
					ll x = query(s);
					if (x >= prev) {
						s[i] = 'a';
					}
					prev = x;
				}
			} else {
				query(s);
			}
		}
	}
}
//	abab
//	aaaaaa -> 4
//	bbbbbb -> 4

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {}

inline void M() {}

inline void N() {}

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
