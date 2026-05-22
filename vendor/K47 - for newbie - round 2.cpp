/*
	Name: K47 - for newbie - round 2
	Copyright: 
	Author: Justinianus
	Date: 02/10/23 15:18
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
const ll MOD = 2013;
const lf EPS = 1e-6;

inline void A() {
	ll n, x = 0, y = 0, z = 0; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a));
	for (ll i = 0; i < n; i ++) {
		for (ll j = i + 1; j < n; j ++) {
			ll val = hypot(a[i], a[j]);
			bool ok = val * val == a[i] * a[i] + a[j] * a[j];
			x += upper_bound(begin(a), end(a), val - ok) - begin(a) - j - 1;
			if (ok) {
				y += upper_bound(begin(a), end(a), val) - lower_bound(begin(a), end(a), val);
			}
			z += upper_bound(begin(a), end(a), a[i] + a[j] - 1) - upper_bound(begin(a), end(a), val);
		}
	}
	cout << x << ' ' << y << ' ' << z;
}

inline void B() {
	string s; cin >> s;
	vector<string> res;
	sort(begin(s), end(s));
	do {
		res.push_back(s);
	} while (next_permutation(begin(s), end(s)));
	cout << res.size();
	for (string S: res) {
		cout << '\n' << S;
	}
}

inline void C() {
	ll a, b, c, x, res = 0; cin >> a >> b >> c >> x;
	for (ll i = 0; i <= a; i ++) {
		for (ll j = 0; j <= b; j ++) {
			for (ll k = 0; k <= c; k ++) {
				res += i * 500 + j * 100 + k * 50 == x;
			}
		}
	}
	cout << res;
}

inline void D() {
	ll n; cin >> n;
	ll a = n, b = n + 1, c = n << 1 | 1;
	!(a % 2) ? a /= 2 : b /= 2;
	!(a % 3) ? a /= 3 : !(b % 3) ? b /= 3 : c /= 3;
	cout << (a % MOD) * (b % MOD) * (c % MOD) % MOD;
}

inline void E() {
	ll a, b, res = 1; cin >> a >> b;
	while (b) {
		if (b & 1) {
			res = (res * a) % 10;
		}
		a = (a * a) % 10;
		b >>= 1;
	}
	cout << res;
}

inline void F() {
	ll n, res = LLONG_MAX; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll sub = 0; sub < 1 << n; sub ++) {
		ll s = 0;
		for (ll idx = 0; idx < n; idx ++) {
			if (sub >> idx & 1) {
				s += a[idx];
			} else {
				s -= a[idx];
			}
		}
		res = min(res, abs(s));
	}
	cout << res;
}

inline void G() {
	ll a, b, c, res = 0; cin >> a >> b >> c;
	for (ll i = 0; i * i <= c; i ++) {
		ll s = i * i;
		for (ll j = 0; s + j * j <= c; j ++) {
			if (i == j) {
				continue;
			}
			ll t = s + j * j;
			for (ll k = 0; t + k * k <= c; k ++) {
				if (i == k || j == k) {
					continue;
				}
				if (t + k * k == c && i + j + k == a && i * j * k == b) {
					return void(cout << i << ' ' << j << ' ' << k);
				}
			}
		}
	}
	cout << "No Solution";
}

inline void H() {
	ll n; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll x1 = 0; x1 < n; x1 ++) {
		for (ll x2 = x1 + 1; x2 < n; x2 ++) {
			for (ll x3 = x2 + 1; x3 < n; x3 ++) {
				for (ll x4 = x3 + 1; x4 < n; x4 ++) {
					for (ll x5 = x4 + 1; x5 < n; x5 ++) {
						for (ll x6 = x5 + 1; x6 < n; x6 ++) {
							cout << a[x1] << ' ' << a[x2] << ' ' << a[x3] << ' ' << a[x4] << ' ' << a[x5] << ' ' << a[x6] << '\n';
						}
					}
				}
			}
		}
	}
}

inline void I() {
	ll n; cin >> n;
	vector<ll> a(3);
	while (n --) {
		ll x; cin >> x;
		a[x % 3] ++;
	}
	cout << a[0] * (a[0] - 1) / 2 + a[1] * a[2];
}

struct point {
	ll x, y;
};

inline void J() {
	ll n, res = 0; cin >> n;
	vector<point> vp(n);
	for (point &p: vp) {
		cin >> p.x >> p.y;
	}
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < n; j ++) {
			for (ll k = 0; k < n; k ++) {
				if (i != j && i != k && j != k && vp[i].x == vp[j].x && vp[i].y == vp[k].y) {
					res = abs(vp[i].y - vp[j].y) * abs(vp[i].x - vp[k].x);
				}
			}
		}
	}
	cout << res;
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