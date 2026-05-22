/*
	Name: Educational Codeforces Round 157
	Copyright: 
	Author: Justinianus
	Date: 03/11/23 21:40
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
		ll x, y, k; cin >> x >> y >> k;
		if (x > y) {
			cout << x << '\n';
		} else if (x + k >= y) {
			cout << y << '\n';
		} else {
			x += k;
			cout << x + (y - x) * 2 << '\n';
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, x = 0, y = 0, res = 0; cin >> n;
		vector<ll> a(n << 1);
		vector<pair<ll, ll>> v;
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		for (ll i = 0; i < n; i ++) {
			if (i) {
				res += abs(x - a[i]) + abs(y - a[i + n]);
			}
			x = a[i], y = a[i + n];
			v.push_back({x, y});
		}
		cout << res << '\n';
		for (pair<ll, ll> p: v) {
			cout << p.F << ' ' << p.S << '\n';
		}
	}
}


ll v[10][10][200][200];

inline void C() {
	ll n, res = 0; cin >> n;
	vector<ll> s(n);
	for (ll &x: s) {
		cin >> x;
		ll cur = 0, s = 0;
		string X = to_string(x);
		for (char ch: X) {
			s += ch - '0';
		}
		for (ll i = 0; i <= X.length(); i ++) {
			v[i][X.length() - i][cur][s - cur] ++;
			if (i < X.length()) {
				cur += X[i] - '0';
			}
		}
	}
	for (ll x: s) {
		ll len = to_string(x).length(), X = x, s = 0;
		string xx = to_string(x);
		while (X) {
			s += X % 10;
			X /= 10;
		}
		for (ll i = 0; len + i < 6; i ++) {
			if (!i) {
				res += v[0][len][0][s];
			} else {
				for (ll j = 0; s + j <= 100; j ++) {
					res += v[i][len + i][j][s + j];
				}
			}
		}
		for (ll i = 1; len - i * 2 > 0; i ++) {
			ll cur = 0;
			for (ll j = 0; j < len - i; j ++) {
				cur += xx[j] - '0';
			}
			res += v[0][len - i * 2][0][cur * 2 - s];
		}
	}
	cout << res;
}

inline void D() {
	ll n, prev = 0; cin >> n;
	vector<ll> a(n - 1), b(n);
	for (ll i = 0; i + 1 < n; i ++) {
		cin >> a[i];
		b[i + 1] = b[i] ^ a[i];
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
