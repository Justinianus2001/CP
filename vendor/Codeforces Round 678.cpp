/*
	Name: Codeforces Round 678
	Copyright: 
	Author: Justinianus
	Date: 14/11/23 20:29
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

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		cout << (accumulate(begin(a), end(a), 0LL) == m ? "YES" : "NO") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		for (ll i = 0; i < n; i ++) {
			for (ll j = 0; j < n; j ++) {
				if (i == j || (i + 1) % n == j) {
					cout << "1 ";
				} else {
					cout << "0 ";
				}
			}
			cout << '\n';
		}
	}
}

inline void C() {
	ll n, x, pos, res = 1; cin >> n >> x >> pos;
	ll l = 0, r = n, up = n - x, down = x - 1;
	while (l < r) {
		ll m = (l + r) >> 1;
		if (m == pos) {
			l = m + 1;
		} else if (m < pos) {
			res = (res * down) % MOD;
			down = max(down - 1, 0LL);
			l = m + 1;
		} else {
			res = (res * up) % MOD;
			up = max(up - 1, 0LL);
			r = m;
		}
	}
	for (ll i = 2; i <= up + down; i ++) {
		res = (res * i) % MOD;
	}
	cout << res;
}

inline void D() {
	ll n; cin >> n;
	vector<ll> a(n);
	vector<vector<ll>> edge(n);
	for (ll i = 1; i < n; i ++) {
		ll x; cin >> x;
		edge[x - 1].push_back(i);
	}
	for (ll &x: a) {
		cin >> x;
	}
}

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
