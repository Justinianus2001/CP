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
const ll MOD = 1e9 + 7;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll a, b, c; cin >> a >> b >> c;
		if (a + b == c) {
			cout << "+\n";
		} else {
			cout << "-\n";
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			for (ll j = 0; j < n; j ++) {
				if (!(a[i] & 1) && (a[j] & 1)) {
					swap(a[i], a[j]);
				}
			}
		}
		bool ok = true;
		ll L = 0, R = 0;
		for (ll i = 0; i < n; i ++) {
			if (a[i] & 1) {
				R += a[i];
			} else {
				L += a[i];
			}
			if (R >= L) {
				ok = false;
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		bool ok = true;
		string s;
		ll n; cin >> n >> s;
		unordered_map<char, ll> ump;
		for (ll i = 0; i < n; i ++) {
			if (i & 1) {
				if (!ump[s[i]]) {
					ump[s[i]] = 2;
				} else if (ump[s[i]] - 1 != i % 2) {
					ok = false;
				}
			} else {
				if (!ump[s[i]]) {
					ump[s[i]] = 1;
				} else if (ump[s[i]] - 1 != i % 2) {
					ok = false;
				}
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, q; cin >> n >> q;
		vector<ll> a(n + 1, 0LL);
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
			a[i] += a[i - 1];
		}
		bool odd = a[n] % 2;
		while (q --) {
			ll l, r, k; cin >> l >> r >> k;
			ll L = a[r] - a[l - 1], R = k * (r - l + 1);
			bool curOdd = (L % 2) ^ (R % 2);
			cout << (odd ^ curOdd ? "YES" : "NO") << '\n';
		}
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n + 1, 0LL);
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		ll l = 1, r = n;
		while (l < r) {
			ll m = (l + r) >> 1, s = 0, x;
			cout << "? " << m - l + 1;
			for (ll i = l; i <= m; i ++) {
				cout << ' ' << i;
				s += a[i];
			}
			cout << endl;
			cin >> x;
			if (x != s) {
				r = m;
			} else {
				l = m + 1;
			}
		}
		cout << "! " << l << endl;
	}
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		string s;
		ll n, m, x, y, X, Y, step = 0; cin >> n >> m >> x >> y >> X >> Y >> s;
		map<pair<pair<ll, ll>, string>, bool> ump;
		while (true) {
			if (s == "DR") {
				if (x - y == X - Y && x <= X) {
					break;
				} else {
					step ++;
					ll Next = min(n - x, m - y);
					x += Next, y += Next;
					if (x == n && y == m) {
						s = "UL";
					} else if (x == n) {
						s = "UR";
					} else {
						s = "DL";
					}
				}
			} else if (s == "DL") {
				if (x + y == X + Y && x <= X) {
					break;
				} else {
					step ++;
					ll Next = min(n - x, y - 1);
					x += Next, y -= Next;
					if (x == n && y == 1) {
						s = "UR";
					} else if (x == n) {
						s = "UL";
					} else {
						s = "DR";
					}
				}
			} else if (s == "UR") {
				if (x + y == X + Y && x >= X) {
					break;
				} else {
					step ++;
					ll Next = min(x - 1, m - y);
					x -= Next, y += Next;
					if (x == 1 && y == m) {
						s = "DL";
					} else if (x == 1) {
						s = "DR";
					} else {
						s = "UL";
					}
				}
			} else if (s == "UL") {
				if (x - y == X - Y && x >= X) {
					break;
				} else {
					step ++;
					ll Next = min(x - 1, y - 1);
					x -= Next, y -= Next;
					if (x == 1 && y == 1) {
						s = "DR";
					} else if (x == 1) {
						s = "DL";
					} else {
						s = "UR";
					}
				}
			}
			if (ump[{{x, y}, s}]) {
				cout << "-1\n";
				goto END;
			}
			ump[{{x, y}, s}] = true;
		}
		cout << step << '\n';
		END:;
	}
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> c(n);
		for (ll &x: c) {
			cin >> x;
		}
		sort(begin(c), end(c));
		if (c[0] != 1) {
			cout << "NO\n";
		} else {
			for (ll i = 1; i < n; i ++) {
				ll s = c[i];
				for (ll j = i - 1; j >= 0; j --) {
					if (s >= c[j]) {
						s -= c[j];
					}
				}
				if (s) {
					cout << "NO\n";
					goto END;
				}
			}
			cout << "YES\n";
			END:;
		}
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