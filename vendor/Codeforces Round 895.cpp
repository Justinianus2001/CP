/*
	Name: Codeforces Round 895
	Copyright: 
	Author: Justinianus
	Date: 12/09/23 13:06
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll a, b, c; cin >> a >> b >> c;
		cout << ((abs(a - b) + 1) / 2 + c - 1) / c << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a;
		for (ll i = 0; i < n; i ++) {
			ll x, y; cin >> x >> y;
			a.push_back(x + (y + 1) / 2);
		}
		sort(begin(a), end(a));
		cout << a[0] - 1 << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll l, r; cin >> l >> r;
		if (r < 4) {
			cout << "-1\n";
		} else if (l < r) {
			cout << r / 2 << ' ' << r / 2 << '\n';
		} else {
			for (ll i = 2; i * i <= l; i ++) {
				if (!(l % i)) {
					cout << l / i << ' ' << l - (l / i) << '\n';
					goto NEXT;
				}
			}
			cout << "-1\n";
			NEXT:;
		}
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, x, y; cin >> n >> x >> y;
		ll lcm = x / __gcd(x, y) * y, X = n / x, Y = n / y, Z = n / lcm, res = 0;
		function<ll(ll)> cal = [&] (ll val) {
			return val * (val + 1) >> 1;
		};
		X -= Z, Y -= Z;
		if (X) {
			res += cal(n) - cal(n - X);
		}
		if (Y) {
			res -= cal(Y);
		}
		cout << res << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		string s;
		ll n, q, all = 0, bit1 = 0; cin >> n;
		vector<ll> a(n + 1), pre(n + 1);
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		cin >> s >> q;
		for (ll i = 1; i <= n; i ++) {
			if (s[i - 1] == '1') {
				bit1 ^= a[i];
			}
			all ^= a[i];
			pre[i] = pre[i - 1] ^ a[i];
		}
		while (q --) {
			ll T; cin >> T;
			if (T == 1) {
				ll l, r; cin >> l >> r;
				bit1 ^= pre[r] ^ pre[l - 1];
			} else {
				ll x; cin >> x;
				cout << (x ? bit1 : all ^ bit1) << ' ';
			}
		}
		cout << '\n';
	}
}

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
