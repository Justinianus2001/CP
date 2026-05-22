/*
	Name: Free Contest 149
	Copyright: 
	Author: Justinianus
	Date: 26/08/23 19:09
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, d, res = 0, cnt = 0; cin >> n >> d;
	vector<string> vs(n);
	for (string &s: vs) {
		cin >> s;
	}
	for (ll j = 0; j < d; j ++) {
		bool ok = true;
		for (ll i = 0; i < n; i ++) {
			if (vs[i][j] == 'x') {
				ok = false;
				break;
			}
		}
		if (ok) {
			cnt ++;
		} else {
			cnt = 0;
		}
		res = max(res, cnt);
	}
	cout << res << ' ';
}

inline void B() {
	ll n, p, q, r;
	while (cin >> n >> p >> q >> r) {
		function<ll(ll, ll, ll)> cal = [&] (ll n, ll x, ll y) {
			ll gcd = x / __gcd(x, y) * y;
			return n / gcd;
		};
		ll gcd = p / __gcd(p, q) * q, res = 0;
		gcd = gcd / __gcd(gcd, r) * r;
		cout << cal(n, p, q) + cal(n, p, r) + cal(n, q, r) - n / gcd * 3 << '\n';
	}
}

inline void C() {
	ll n, k, l, r, med, cnt = INT_MAX; cin >> n >> k;
	vector<ll> h(n), vv, v;
	for (ll &x: h) {
		cin >> x;
	}
	for (ll i = 0; i < k - 1; i ++) {
		vv.push_back(h[i]);
	}
	function<ll(ll)> cal = [&] (ll val) {
		ll res = 0;
		for (ll x: v) {
			res += abs(val - x);
		}
		return res;
	};
	for (ll i = k - 1; i < n; i ++) {
		vv.push_back(h[i]);
		v = vv;
		sort(begin(v), end(v));
		ll ans = cal(v[k >> 1]);
		if (ans < cnt) {
			cnt = ans;
			med = v[k >> 1];
			l = i - k + 1;
			r = i;
		}
		if (!(k % 2)) {
			ans = cal(v[(k - 1) >> 1]);
			if (ans < cnt) {
				cnt = ans;
				med = v[(k - 1) >> 1];
				l = i - k + 1;
				r = i;
			}
		}
		vv.erase(begin(vv));
	}
	cout << cnt << '\n';
	for (ll i = 0; i < n; i ++) {
		if (i >= l && i <= r) {
			cout << med << '\n';
		} else {
			cout << h[i] << '\n';
		}
	}
}

inline void D() {
	ll n, m, k, q, res = 0; cin >> n >> m >> k >> q;
	vector<ll> a(n), b, left(n);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a), greater<ll>());
	b = a;
	for (ll x: a) {
		res += x + m >= b[q - 1];
	}
	cout << res;
}

inline void E() {
	ll T; cin >> T;
	while (T --) {
		ll t, l, r, k; cin >> t >> l >> r >> k;
		if (r - l + 1 < 34 && 1 << (r - l + 1) <= k) {
			cout << "-1\n";
		} else {
			ll val = r - l - 1;
			k --;
			if (t == 1) {
				lf x = pow(2, val) - 1;
				while (true) {
					cout << k << ' ';
					if (!k) {
						cout << val << '\n';
						break;
					}
					x /= 2;
					val = (val + 1) / 2;
					if (k > x) {
						k -= x;
						val --;
					}
					k --;
				}
			} else {
				cout << "-1\n";
			}
		}
	}
}
//	3
//	1 7 10 3
//	2 7 10 1
//	2 7 10 8

//	6 10
//	5 -> f(6, 8) f(9, 10)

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
//	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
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
