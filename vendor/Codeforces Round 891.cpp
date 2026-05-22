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
const string FNAME = "G";
const ll MOD = 998244353;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, even = 0, odd = 0; cin >> n;
		while (n --) {
			ll x; cin >> x;
			if (x & 1) {
				odd ++;
			} else {
				even ++;
			}
		}
		cout << (!(odd % 2) ? "YES" : "NO") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		string s, res; cin >> s;
		ll n = s.length(), pos = -1;
		res = s;
		for (ll i = 0; i < n; i ++) {
			if (s[i] >= '5') {
				pos = i;
				break;
			}
		}
		if (pos != -1) {
			for (ll i = pos - 1; i >= 0; i --, pos --) {
				s[i] ++;
				if (s[i] >= '5') {
					s[i] = '0';
				} else {
					break;
				}
			}
			for (ll i = pos; i < n; i ++) {
				s[i] = '0';
			}
			if (!pos) {
				s = '1' + s;
			}
			res = s;
		}
		cout << res << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, pos = 0; cin >> n;
		vector<ll> a(n, -1e9), b(n * (n - 1) / 2);
		for (ll &x: b) {
			cin >> x;
		}
		sort(begin(b), end(b));
		for (ll i = 0; i + 1 < n; i ++) {
			a[i] = b[pos];
			for (ll j = i + 1; j < n; j ++) {
				a[j] = max(a[j], b[pos ++]);
			}
		}
		for (ll x: a) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, mx = LLONG_MIN; cin >> n;
		vector<ll> a(n), b(n), v;
		for (ll &x: a) {
			cin >> x;
		}
		for (ll &x: b) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			mx = max(mx, a[i] - b[i]);
		}
		for (ll i = 0; i < n; i ++) {
			if (mx == a[i] - b[i]) {
				v.push_back(i + 1);
			}
		}
		cout << v.size() << '\n';
		for (ll x: v) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		map<ll, ll> mp;
		ll n; cin >> n;
		vector<pair<ll, ll>> x(n);
		vector<ll> preL(n), preR(n), res(n, n);
		for (ll i = 0; i < n; i ++) {
			cin >> x[i].F;
			x[i].S = i;
			mp[x[i].F] ++;
		}
		sort(begin(x), end(x));
		for (ll i = 0; i < n; i ++) {
			preL[i] = (i ? preL[i - 1] : 0LL) + x[i].F;
		}
		for (ll i = n - 1; i >= 0; i --) {
			preR[i] = (i + 1 != n ? preR[i + 1] : 0LL) + x[i].F;
		}
		for (ll i = 0; i < n; i ++) {
			res[x[i].S] += x[i].F * i - preL[i];
			res[x[i].S] += preR[i] - x[i].F * (n - 1 - i);
		}
		for (ll x: res) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		map<ll, ll> mp;
		ll n, q; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
			mp[x] ++;
		}
		cin >> q;
		while (q --) {
			ll s, p; cin >> s >> p;
			ll delta = s * s - p * 4, val = sqrtl(delta);
			if (val * val == delta && abs(s % 2) == abs(val % 2)) {
				ll x = (s + val) / 2, y = (s - val) / 2;
				if (x == y) {
					cout << mp[x] * (mp[x] - 1) / 2 << ' ';
				} else {
					cout << mp[x] * mp[y] << ' ';
				}
			} else {
				cout << "0 ";
			}
		}
		cout << '\n';
	}
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n, s; cin >> n >> s;
	}
}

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