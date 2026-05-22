/*
	Name: 2020-2021 ICPC Southeastern European Regional Programming Contest (SEERC 2020)
	Copyright: 
	Author: Justinianus
	Date: 18/08/23 08:19
	Description: 
*/
#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
//#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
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
const string FNAME = "L";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {
	string s; cin >> s;
	ll c1 = 0, res = 0;
	for (ll ch: s) {
		if (ch == '1') {
			c1 ++;
		} else {
			res = (res + c1) % 3;
		}
	}
	cout << (res ? "Alice" : "Bob");
}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {
	ll n, res = 0; cin >> n;
	vector<ll> v;
	for (ll i = 1; i <= n; i ++) {
		v.push_back(i);
	}
	do {
		bool ok = true;
		for (ll i = 0; i < n; i ++) {
			if (v[i] % v[(i + 1) % n] > 2) {
				ok = false;
				break;
			}
		}
		if (!ok) {
			for (ll x: v) {
				cout << x << ' ';
			}
			cout << '\n';
		}
	} while (next_permutation(begin(v), end(v)));
}
//	1 2 6 16 40 96 196 384 684 1200 1936

inline void J() {}

inline void K() {}

struct person {
	ll m, p;
};

inline void L() {
	ll n; cin >> n;
	vector<person> v(n);
	for (person &x: v) {
		cin >> x.m;
	}
	for (person &x: v) {
		cin >> x.p;
	}
	sort(begin(v), end(v), [] (person l, person r) {
		return l.m > r.m;
	});
	function<bool(ll)> check = [&] (ll m) {
		ll L = 0, R = 0;
		for (ll i = 0; i < m; i ++) {
			L += v[i].m;
		}
		for (ll i = n - 1; i >= n - m; i --) {
			R += v[i].p;
		}
		return L >= R && m * 2 <= n;
	};
	ll l = 0, r = n;
	while (l + 1 < r) {
		ll m = (l + r) / 2;
		if (check(m)) {
			l = m;
		} else {
			r = m;
		}
	}
	cout << l;
}

inline void M() {
	ll n, k, m; cin >> n >> k >> m;
	vector<ll> a(n);
	while (m --) {
		ll x; cin >> x >> x;
	}
	for (ll i = 0; i < n * k; i ++) {
		ll x; cin >> x;
		cout << ++a[x - 1] << ' ';
	}
}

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