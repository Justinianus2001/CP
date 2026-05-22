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
const string FNAME = "B";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t, n, m; cin >> t >> n >> m;
	while (t --) {
		ll mn = INT_MAX, mx = 0;
		vector<string> vs(n);
		for (string &s: vs) {
			cin >> s;
		}
		for (ll i = 0; i < n; i ++) {
			for (ll j = 0; j < m; j ++) {
				if (vs[i][j] == '#') {
					mn = min(mn, i);
					mx = max(mx, i);
				}
			}
		}
		cout << mx - mn << '\n';
	}
}

inline void B() {
	ll n, q; cin >> n >> q;
	vector<ll> c(n), pre(n + 1);
	for (ll &x: c) {
		cin >> x;
	}
	sort(begin(c), end(c));
	for (ll i = 0; i < n; i ++) {
		pre[i + 1] = pre[i - 1] + c[i];
	}
	while (q --) {
		ll k, m; cin >> k >> m;
		ll l = 0, r = m;
		while (l < r) {
			ll M = (l + r) >> 1;
			if (c[M] > k) {
				r = M;
			} else if (c[n - m + M] <= k || min(c[M], k * 2 - c[M]) < min(c[n - m + M], k * 2 - c[n - m + M])) {
				l = M + 1;
			} else {
				r = M;
			}
		}
		cout << pre[l] + k * 2 * (m - l) - pre[n] + pre[n - m + l] << '\n';
	}
}

inline void C() {}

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