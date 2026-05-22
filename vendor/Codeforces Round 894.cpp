/*
	Name: Codeforces Round 894
	Copyright: 
	Author: Justinianus
	Date: 24/08/23 21:24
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		vector<string> vs(n);
		for (string &s: vs) {
			cin >> s;
		}
		bool ok = false;
		for (ll i = 0; i < m; i ++) {
			for (ll j = i + 1; j < m; j ++) {
				for (ll k = j + 1; k < m; k ++) {
					for (ll l = k + 1; l < m; l ++) {
						bool vv = false, ii = false, kk = false, aa = false;
						for (ll x = 0; x < n; x ++) {
							if (vs[x][i] == 'v') {
								vv = true;
							}
							if (vs[x][j] == 'i') {
								ii = true;
							}
							if (vs[x][k] == 'k') {
								kk = true;
							}
							if (vs[x][l] == 'a') {
								aa = true;
							}
						}
						if (vv && ii && kk && aa) {
							ok = true;
							goto END;
						}
					}
				}
			}
		}
		END:;
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> b(n), a;
		for (ll &x: b) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			if (i && b[i] < b[i - 1]) {
				a.push_back(b[i]);
			}
			a.push_back(b[i]);
		}
		cout << a.size() << '\n';
		for (ll x: a) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, prev; cin >> n;
		vector<ll> a(n), b(n);
		bool ok = true;
		for (ll &x: a) {
			cin >> x;
		}
		if (a[0] != n) {
			ok = false;
			goto END;
		}
		prev = a[0];
		b[n - 1] = 1;
		for (ll i = 1, j = n - 1; i < n; i ++) {
			if (a[i] > prev) {
				ok = false;
				goto END;
			}
			while (prev > a[i]) {
				prev --;
				j --;
				b[j] = b[j + 1];
			}
			b[j] ++;
		}
		for (ll i = n - 1; i >= 0; i --) {
			if (!b[i]) {
				b[i] = b[i + 1];
			}
		}
		END:;
		cout << (ok && a == b ? "YES" : "NO") << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		ll x = ceil(sqrt(n * 2));
		while (x * (x - 1) / 2 <= n) {
			x ++;
		}
		x --;
		cout << x + (n - x * (x - 1) / 2) << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, m, d, res = 0; cin >> n >> m >> d;
		vector<ll> a(n);
		for (ll i = 0, cur = 1; i < n; i ++, cur ++) {
			cin >> a[i];
			a[i] -= cur * d;
			if (a[i] > 0 && m) {
				res += a[i];
				cur = 0;
				m --;
			}
//			cout << res << ' ';
		}
		cout << res << '\n';
	}
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		ll w, f, n; cin >> w >> f >> n;
		vector<ll> s(n);
		for (ll &x: s) {
			cin >> x;
		}
		sort(begin(s), end(s), greater<ll>());
		ll l = 0, r = 1e9;
		function<bool(ll)> check = [&] (ll m) {
			ll W = max(w, f) * m, F = min(w, f) * m;
			for (ll x: s) {
				if (x <= W) {
					W -= x;
				} else if (x <= F) {
					F -= x;
				} else {
					return false;
				}
			}
			return true;
		};
		while (l < r) {
			ll m = (l + r) / 2;
			if (check(m)) {
				r = m;
			} else {
				l = m + 1;
			}
		}
		cout << l << '\n';
	}
}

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
