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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

inline void A() {
	ll n; cin >> n;
	while (n --) {
		ll x, y; cin >> x >> y;
		if (x == 1 || y == 1) {
			cout << 1 << '\n' << x << ' ' << y << '\n';
		} else {
			cout << 2 << '\n' << 1 << ' ' << y - 1 << '\n' << x << ' ' << y << '\n';
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<vector<ll>> res(2, vector<ll>(n));
		res[0][0] = n * 2;
		res[1][n - 1] = n * 2 - 1;
		ll L = 1, R = n + 1;
		for (ll i = 0; i < n; i ++) {
			if (i & 1) {
				res[0][i] = L ++;
				if (i + 1 != n) {
					res[1][i] = R ++;
				}
			} else {
				if (i) {
					res[0][i] = R ++;
				}
				res[1][i] = L ++;
			}
		}
		for (vector<ll> v: res) {
			for (ll x: v) {
				cout << x << ' ';
			}
			cout << '\n';
		}
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, dif; cin >> n;
		vector<ll> a(n + 1);
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		a[n - 1] += 1e18 - a[n];
		a[n] = 1e18;
		for (ll i = n - 1; i > 1; i --) {
			if (a[i] > a[i + 1]) {
				dif = a[i] - a[i + 1];
				a[i - 1] -= dif;
				a[i] -= dif;
			} else if (a[i] < a[i + 1]) {
				dif = a[i + 1] - a[i];
				a[i - 1] += dif;
				a[i] += dif;
			}
		}
		cout << (a[1] <= a[2] ? "YES" : "NO") << '\n';
	}
}

inline void D() {}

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