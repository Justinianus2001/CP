/*
	Name: 2021 Xinjiang Provincial Collegiate Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 24/09/23 08:29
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}
//	3W - 5L
//	0-0 * 256
//	1-0 * 128, 0-1 * 128
//	2-0 * 64, 1-1 * 128, 0-2 * 64
//	3-0 * 32, 2-1 * 96, 1-2 * 96, 0-3 * 32
//	3-0 * 32, 3-1 * 48, 2-2 * 96, 1-3 * 64, 0-4 * 16
//	3-0 * 32, 3-1 * 48, 3-2 * 48, 2-3 * 80, 1-4 * 40, 0-5 * 8
//	3-0 * 32, 3-1 * 48, 3-2 * 48, 3-3 * 40, 2-4 * 60, 1-5 * 20, 0-5 * 8
//	3-0 * 32, 3-1 * 48, 3-2 * 48, 3-3 * 40, 3-4 * 30, 2-5 * 30, 1-5 * 20, 0-5 * 8

inline void C() {}

inline void D() {
	ll n, l, r;
	string S; cin >> n >> l >> r >> S;
	if (l == r) {
		vector<string> vs(l);
		for (ll i = 0; i < n; i ++) {
			vs[i % l].push_back(S[i]);
		}
		for (string &s: vs) {
			sort(begin(s), end(s));
		}
		for (ll i = 0; i < n; i ++) {
			cout << vs[i % l][i / l];
		}
	} else {
		string s;
		ll cnt = 0;
		for (ll i = 0; i < n; i ++) {
			if (i + l < n || i - l >= 0) {
				s.push_back(S[i]);
			}
		}
		sort(begin(s), end(s));
		for (ll i = 0; i < n; i ++) {
			if (i + l < n || i - l >= 0) {
				cout << s[cnt ++];
			} else {
				cout << S[i];
			}
		}
	}
}

inline void E() {
	ll n, mx = 0, res = 0; cin >> n;
	vector<ll> a(n), b(n);
	for (ll i = 0; i < n; i ++) {
		cin >> a[i] >> b[i];
	}
	for (ll i = n - 1; i >= 0; i --) {
		mx = max(mx, b[i]);
		ll x1 = mx - b[i];
		mx = max(mx, a[i]);
		ll x2 = mx - a[i];
		res += max(x1, x2);
	}
	cout << res;
}

struct ball {
	ll pos, id;
};

inline void F() {
	ll n, k; cin >> n >> k;
	vector<ball> vb(n);
	vector<ll> loc(n);
	for (ll i = 0; i < n; i ++) {
		ll p, v; cin >> p >> v;
		vb[i].id = i;
		vb[i].pos = p;
		loc[i] = p + v * k;
	}
	sort(begin(vb), end(vb), [] (ball l, ball r) {
		return l.pos < r.pos;
	});
	sort(begin(loc), end(loc));
	for (ll i = 0; i < n; i ++) {
		vb[i].pos = loc[i];
	}
	sort(begin(vb), end(vb), [] (ball l, ball r) {
		return l.id < r.id;
	});
	for (ll i = 0; i < n; i ++) {
		cout << vb[i].pos;
		if (i + 1 != n) {
			cout << ' ';
		}
	}
}

inline void G() {}

inline void H() {
	ll t; cin >> t;
	while (t --) {
		ll n, v1, v2, x1, x2, step = 1; cin >> n >> v1 >> v2 >> x1 >> x2;
		if (x1 > x2) {
			tie(x1, x2) = make_pair(n - x1 + 1, n - x2 + 1);
		}
		while (true) {
			if (step & 1) {
				if (x2 == n && x1 == n - 1) {
					break;
				}
				if (x2 + v2 <= n) {
					x2 += v2;
				} else {
					x2 = n - ((x2 + v2 - n) & 1);
				}
			} else {
				x1 += v1;
				if (x1 >= x2) {
					break;
				}
			}
			step ++;
		}
		cout << step << '\n';
	}
}

inline void I() {
	ll n, m, l, r, res = 0; cin >> n >> m;
	vector<lf> a(n), b(m);
	for (lf &x: a) {
		cin >> x;
	}
	for (lf &x: b) {
		cin >> x;
	}
	cin >> l >> r;
	sort(begin(a), end(a));
	sort(begin(b), end(b));
	for (lf x: a) {
		if (!x) {
			res += m * (l <= 0 && r >= 0);
		} else if (x > 0) {
			res += upper_bound(begin(b), end(b), r / x) - lower_bound(begin(b), end(b), l / x);
		} else {
			res += upper_bound(begin(b), end(b), l / x) - lower_bound(begin(b), end(b), r / x);
		}
	}
	cout << res << '\n';
}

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
