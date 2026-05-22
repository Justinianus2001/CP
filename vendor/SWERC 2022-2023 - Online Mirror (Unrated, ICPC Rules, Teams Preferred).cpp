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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, cnt = 0; cin >> n;
		vector<ll> v(n);
		v.push_back(0);
		for (ll i = 0; i < n; i ++) {
			ll x; cin >> x;
			v.push_back(x);
		}
		v.push_back(1440);
		for (ll i = 1; i < v.size(); i ++) {
			cnt += (v[i] - v[i - 1]) / 120;
		}
		cout << (cnt >= 2 ? "YES" : "NO") << '\n';
	}
}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		ll n, m, res = 2, cnt = 0; cin >> n >> m;
		vector<ll> c(m);
		for (ll &x: c) {
			ll a, b; cin >> a >> b;
			if (a == 1 || b == 1) {
				x = 1;
				cnt ++;
			} else {
				x = 2;
				res = 2;
			}
		}
		if (res == 1) {
			cout << "2\n";
			for (ll i = 0; i < m; i ++) {
				cout << 1 + !!i << ' ';
			}
			cout << '\n';
		} else if (cnt + 1 == n) {
			cout << "3\n";
			for ()
		} else if (n == 3 && m == 3) {
			cout << "3\n1 2 3\n";
		} else {
			cout << res << '\n';
			for (ll x: c) {
				cout << x << ' ';
			}
			cout << '\n';
		}
	}
}

inline void G() {}

inline void H() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		ll l = n - 1, r = n - 1;
		vector<ll> a(n), b(n);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll &x: b) {
			cin >> x;
		}
		while (l >= 0) {
			if (a[l] == b[r]) {
				l --;
				r --;
			} else {
				l --;
			}
		}
		cout << r + 1 << '\n';
	}
}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {
	ll n; cin >> n;
	string s; cin >> s;
	ll plus = 0, minus = 0;
	for (char ch: s) {
		if (ch == '-') {
			minus ++;
		} else {
			plus ++;
		}
	}
	ll q; cin >> q;
	while (q --) {
		ll a, b; cin >> a >> b;
		cout << ((!plus || a >= plus) && (!minus || b >= minus) ? "YES" : "NO") << '\n';
	}
}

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