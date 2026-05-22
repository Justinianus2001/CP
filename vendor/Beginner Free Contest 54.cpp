/*
	Name: Beginner Free Contest 54
	Copyright: 
	Author: Justinianus
	Date: 16/09/23 19:04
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
	ll n, k, m, res = 0; cin >> n >> k;
	vector<ll> a(n), b(n, LLONG_MAX);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a));
	m = n / k;
	for (ll i = 1; i < n; i ++) {
		if (i % m) {
			res += a[i] - a[i - 1];
		}
	}
	cout << res;
}

inline void B() {
	string s, t; cin >> s >> t;
	ll res = 0, lenS = s.length(), lenT = t.length();
	vector<ll> lst(150), cur(150);
	for (char ch: t) {
		lst[ch] ++;
	}
	for (ll i = 0; i + 1 < lenT; i ++) {
		cur[s[i]] ++;
	}
	for (ll i = lenT - 1; i < lenS; i ++) {
		cur[s[i]] ++;
		res += lst == cur;
		cur[s[i - lenT + 1]] --;
	}
	cout << res;
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, m, x; cin >> n >> m >> x;
		cout << n * (n + 1) / 2 * m + m * (m + 1) / 2 * n + (x - 2) * n * m << '\n';
	}
}

struct point {
	ll x, y;
};

inline void D() {
	ll n, prev = -1, A, B, C; cin >> n;
	lf res = 0;
	vector<point> v(n);
	point p;
	for (point &c: v) {
		cin >> c.y >> c.x;
	}
	cin >> p.y >> p.x;
	sort(begin(v), end(v), [] (point l, point r) {
		return l.x > r.x;
	});
	for (ll i = 0; i < n; i ++) {
		if (prev == -1) {
			prev = i;
			A = v[i].y - p.y;
			B = p.x - v[i].x;
			C = A * p.x + B * p.y;
		} else {
			lf Y = (lf)(C - v[i].x * A) / B;
			if (Y <= 0) {
				lf X = (lf)C / A;
				res += (lf)(v[prev].x - X) * v[prev].y / 2;
				prev = i;
				A = v[i].y - p.y;
				B = p.x - v[i].x;
				C = A * p.x + B * p.y;
			} else if (Y <= v[i].y) {
				res += (lf)(v[prev].y + Y) * (v[prev].x - v[i].x) / 2;
				prev = i;
				A = v[i].y - p.y;
				B = p.x - v[i].x;
				C = A * p.x + B * p.y;
			}
		}
	}
	lf X = (lf)C / A;
	res += (lf)(v[prev].x - X) * v[prev].y / 2;
	cout << fixed << setprecision(5) << res;
}

inline void E() {
	ll n, res = INT_MAX; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		ll val = 0;
		for (ll j = i; j < min(n, i + res); j ++) {
			val ^= a[j];
			if ((j + 1 < n && val > a[j + 1]) || (i && val < a[i - 1])) {
				res = min(res, j - i);
			}
		}
	}
	cout << (res == INT_MAX ? -1 : res);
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
