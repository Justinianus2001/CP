/*
	Name: The 2021 Sichuan Provincial Collegiate Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 14/09/23 07:13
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
const string FNAME = "J";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, k, m, M; cin >> n >> k >> m;
		map<ll, bool> mp;
		vector<ll> h(n << 1), a(n << 1);
		for (ll i = 0; i < n; i ++) {
			cin >> h[i];
			h[i + n] = h[i];
		}
		for (ll i = 0; i < n << 1; i ++) {
			if (mp.count(h[i])) {
				mp.erase(h[i]);
				a[i] ++;
			} else {
				mp[h[i]] = true;
			}
		}
		M = m / (n << 1), m %= n << 1;
		for (ll i = 0; i < n; i ++) {
			ll res = M * (a[i] + a[i + n]);
			if (i < m) {
				res += a[i];
			}
			if (i < m - n) {
				res += a[i + n];
			}
			cout << res;
			if (i + 1 != n) {
				cout << ' ';
			}
		}
		if (t) {
			cout << '\n';
		}
	}
}

inline void C() {}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll res = 0, mn;
		vector<vector<ll>> a(2, vector<ll>(3));
		for (vector<ll> &v: a) {
			for (ll &x: v) {
				cin >> x;
			}
		}
		mn = min(a[0][0], a[1][1]);
		a[0][0] -= mn, a[1][1] -= mn;
		res += mn;
		mn = min(a[0][1], a[1][2]);
		a[0][1] -= mn, a[1][2] -= mn;
		res += mn;
		mn = min(a[0][2], a[1][0]);
		a[0][2] -= mn, a[1][0] -= mn;
		res += mn;

		mn = min(a[0][0], a[1][0]);
		a[0][0] -= mn, a[1][0] -= mn;
		mn = min(a[0][1], a[1][1]);
		a[0][1] -= mn, a[1][1] -= mn;
		mn = min(a[0][2], a[1][2]);
		a[0][2] -= mn, a[1][2] -= mn;

		res -= min(a[0][0], a[1][2]);
		mn = min(a[0][0], a[1][2]);
		res -= min(a[0][1], a[1][0]);
		mn = min(a[0][1], a[1][0]);
		res -= min(a[0][2], a[1][1]);
		mn = min(a[0][2], a[1][1]);
		cout << res << '\n';
	}
}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {}

inline void J() {
	ll n, A, B, mn, res, len = 1e9 + 1, mx = 0, h1 = 0, h2 = 0; cin >> n >> A >> B;
	mn = min(A, B) / n;
	A -= mn * n, B -= mn * n;
	res = len * mn * 2;
	vector<ll> a(n), d(n), L, R;
	for (ll &x: a) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		cin >> d[i];
		if (!d[i]) {
			L.push_back(a[i]);
		} else {
			R.push_back(len - a[i]);
		}
	}
	reverse(begin(R), end(R));
	function<void()> bLeft = [&] () {
		ll val = L[h1 ++];
		mx = max(mx, val);
		if (A -- > 0) {
			R.push_back(val + len);
		}
	}, bRight = [&] () {
		ll val = R[h2 ++];
		mx = max(mx, val);
		if (B -- > 0) {
			L.push_back(val + len);
		}
	};
	while (h1 < L.size() || h2 < R.size()) {
		if (h2 >= R.size() || (h1 < L.size() && L[h1] < R[h2])) {
			bLeft();
		} else {
			bRight();
		}
	}
	cout << res + mx;
}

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
