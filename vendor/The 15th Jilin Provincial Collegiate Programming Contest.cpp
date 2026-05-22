/*
	Name: The 15th Jilin Provincial Collegiate Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 20/08/23 08:20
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, odd = 0, even = 0; cin >> n;
	while (n --) {
		ll x; cin >> x;
		if (x & 1) {
			odd ++;
		} else {
			even ++;
		}
	}
	cout << (abs(odd - even) < 2 ? "Good" : "Not Good");
}

inline void B() {
	ll a, b, k; cin >> a >> b >> k;
	vector<ll> v;
	cout << a / b << '.';
	a %= b;
	for (ll i = 0; i <= k; i ++) {
		a *= 10;
		v.push_back(a / b);
		a %= b;
	}
	if (v[k] >= 5) {
		v[k - 1] ++;
	}
	for (ll i = 0; i < k; i ++) {
		cout << v[i];
	}
}

inline void C() {}

inline void D() {}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n);
		bool ok = false;
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		for (ll i = 0; i + 1 < n; i ++) {
			if ((a[i] ^ a[i + 1]) == 1) {
				ok = true;
				break;
			}
		}
		cout << (ok ? "Yes" : "No") << '\n';
	}
}

inline void F() {}

inline void G() {
	ll n; cin >> n;
	vector<vector<ll>> a(n, vector<ll>(n));
	vector<ll> row(n), col(n), cR(n), cC(n);
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < n; j ++) {
			cin >> a[i][j];
			if (a[i][j] == -1) {
				cR[i] ++;
				cC[j] ++;
			}
		}
	}
	for (ll &x: row) {
		cin >> x;
	}
	for (ll &x: col) {
		cin >> x;
	}
	function<void(ll, ll, ll)> Fill = [&] (ll x, ll y, ll type) {
		ll s = 0;
		if (!type) {
			for (ll i = 0; i < n; i ++) {
				if (a[x][i] != -1) {
					s ^= a[x][i];
				}
			}
			a[x][y] = s != row[x], cR[x] --;
			if (--cC[y] == 1) {
				for (ll i = 0; i < n; i ++) {
					if (a[i][y] == -1) {
						Fill(i, y, 1);
					}
				}
			}
		} else {
			for (ll i = 0; i < n; i ++) {
				if (a[i][y] != -1) {
					s ^= a[i][y];
				}
			}
			a[x][y] = s != col[y], cC[y] --;
			if (--cR[x] == 1) {
				for (ll i = 0; i < n; i ++) {
					if (a[x][i] == -1) {
						Fill(x, i, 0);
					}
				}
			}
		}
	};
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < n; j ++) {
			if (a[i][j] == -1) {
				if (cR[i] == 1) {
					Fill(i, j, 0);
				}
				if (cC[j] == 1) {
					Fill(i, j, 1);
				}
			}
		}
	}
	for (vector<ll> v: a) {
		for (ll x: v) {
			if (x == -1) {
				return void(cout << -1);
			}
		}
	}
	for (vector<ll> v: a) {
		for (ll x: v) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void H() {}

class FenwickTree {
	private:
		vector<ll> bit;
		ll size;
	public:
		FenwickTree(ll size) {
			this->size = size + 1;
			bit.assign(size + 1, 0LL);
		}
		FenwickTree(vector<ll> v) : FenwickTree(v.size() + 1) {
			for (ll idx = 0; idx < v.size(); idx ++) {
				Set(idx, v[idx]);
			}
		}
		ll Get(ll idx) {
			ll res = 0;
			for (; idx; idx -= idx & (-idx)) {
				res += bit[idx];
			}
			return res;
		}
		ll GetRange(ll l, ll r) {
			return Get(r) - Get(l);
		}
		void Set(ll idx, ll delta) {
			for (idx ++; idx <= size; idx += idx & (-idx)) {
				bit[idx] += delta;
			}
		}
};


inline void I() {
	ll n, m, last = 0; cin >> n >> m;
	vector<ll> a(n + 1);
	FenwickTree ft(n + 1);
	for (ll i = 1; i <= n; i ++) {
		cin >> a[i];
		ft.Set(i, a[i] - last);
		last = a[i];
	}
	while (m --) {
		ll t; cin >> t;
		if (t == 1) {
			ll l, r, x; cin >> l >> r >> x;
			ft.Set(l, x);
			ft.Set(r + 1, -x);
		} else {
			ll l, r; cin >> l >> r;
			bool ok = false;
			vector<ll> bit(35);
			for (ll i = l; i <= r; i ++) {
				ll x = ft.Get(i);
				for (ll j = 0; j < 35; j ++) {
					if (x >> j & 1) {
						if (bit[j]) {
							bit[j] ^= x;
						} else {
							bit[j] = x;
							goto END;
						}
					}
				}
				ok = true;
				break;
				END:;
			}
			cout << (ok ? "Yes" : "No") << '\n';
		}
	}
}

inline void J() {}

inline void K() {}

inline void L() {
	ll t; cin >> t;
	while (t --) {
		string s; cin >> s;
		ll n = s.length(), res = 0;
		for (ll i = 0; i + 1 < n; i ++) {
			if (s[i] != s[i + 1]) {
				res = n * 2 - i - 1;
				break;
			}
		}
		cout << (res ? res : n - 1) << '\n';
	}
}

inline void M() {
	ll n, mx = LLONG_MIN, mn = LLONG_MAX; cin >> n;
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		mx = max(mx, x);
		mn = min(mn, x);
	}
	cout << (mx - mn) * n;
}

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
