/*
	Name: Educational Codeforces Round 156
	Copyright: 
	Author: Justinianus
	Date: 09/10/23 21:15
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		if (n % 3 && n > 6) {
			cout << "YES\n1 2 " << n - 3 << '\n';
		} else if (!(n % 3) && n > 9) {
			cout << "YES\n1 4 " << n - 5 << '\n';
		} else {
			cout << "NO\n";
		}
	}
}

inline lf dist(lf x1, lf y1, lf x2, lf y2) {
	return hypot(x1 - x2, y1 - y2);
}

inline bool cmp(lf x, lf y) {
	return fabs(x - y) < EPS;
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		lf px, py, ax, ay, bx, by; cin >> px >> py >> ax >> ay >> bx >> by;
		lf l = 0, r = 1e6;
		function<bool(lf)> check = [&] (lf m) {
			if (m >= max(dist(ax, ay, 0, 0), dist(ax, ay, px, py))
				|| m >= max(dist(bx, by, 0, 0), dist(bx, by, px, py))
				|| (m * 2 >= dist(ax, ay, bx, by) && ((m >= dist(ax, ay, 0, 0) && m >= dist(bx, by, px, py)) || (m >= dist(ax, ay, px, py) && m >= dist(bx, by, 0, 0))))) {
				return true;
			}
			return false;
		};
		while (r - l >= EPS) {
			lf m = (l + r) / 2;
			if (check(m)) {
				r = m;
			} else {
				l = m;
			}
		}
		cout << fixed << setprecision(10) << l << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	for (ll T = 1; T <= t; T ++) {
		string s; cin >> s;
		ll n, N = s.length(), curN = N, idx = 0;
		cin >> n;
//		n = T;
		vector<bool> del(N);
		vector<ll> l, pos;
		for (ll i = 0; i < N; i ++) {
			while (l.size() && s[l.back()] > s[i]) {
				pos.push_back(l.back());
				l.pop_back();
			}
			l.push_back(i);
		}
		reverse(begin(l), end(l));
		for (ll x: l) {
			pos.push_back(x);
		}
		while (n > curN) {
			n -= curN --;
			del[pos[idx ++]] = true;
		}
		for (ll i = 0; ; i ++) {
			if (!del[i]) {
				n --;
				if (!n) {
					cout << s[i];
					goto END;
				}
			}
		}
		END:;
	}
}

inline void D() {
	string s; cin >> s;
	cout << s;
	ll n = s.length();
	for (ll i = 0; i < n; i ++) {
		string t = s.substr(1);
		ll pos = 0;
		for (ll j = 1; j < s.length(); j ++) {
			string u = s.substr(0, j) + s.substr(j + 1);
			if (u < t) {
				t = u;
				pos = j;
			}
		}
		cout << t;
		s.erase(begin(s) + pos);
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
