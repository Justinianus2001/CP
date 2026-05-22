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
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		string s, t; cin >> s;
		for (int i = 0; i < n; i ++) {
			t += s[i];
			int j = i + 1;
			while (j < n && s[j] != s[i]) {
				j ++;
			}
			i = j;
		}
		cout << t << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, k; cin >> n >> k;
		ll i = 1;
		while (i <= n && k --) {
			i <<= 1;
		}
		cout << min(n + 1, i) << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, k, q; cin >> n >> k >> q;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		ll i = 0, j = 0, res = 0;
		while (i < n) {
			j = max(i, j);
			while (j < n && a[j] <= q) {
				j ++;
			}
			res += max(0LL, j - i - k + 1);
			i ++;
		}
		cout << res << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		ll l = 0, r = 1000000000;
		while (l < r) {
			ll m = (l + r) >> 1;
			ll i1 = 0;
			for (ll i = 0; i < 3; i ++) {
				i1 = upper_bound(begin(a), end(a), a[i1] + m * 2) - begin(a);
				if (i1 == n) {
					break;
				}
			}
			if (i1 == n) {
				r = m;
			} else {
				l = m + 1;
			}
		}
		cout << l << '\n';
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