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

inline void A() {
	string s = "codeforces";
	ll t; cin >> t;
	while (t --) {
		char ch; cin >> ch;
		cout << (find(begin(s), end(s), ch) != end(s) ? "YES" : "NO") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, x = 0, y = 0; cin >> n;
		bool ok = false;
		string s; cin >> s;
		for (char ch: s) {
			if (ch == 'U') {
				y ++;
			} else if (ch == 'R') {
				x ++;
			} else if (ch == 'D') {
				y --;
			} else if (ch == 'L') {
				x --;
			}
			if (x == 1 && y == 1) {
				ok = true;
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		ll res = n;
		string s; cin >> s;
		for (ll i = 0, j = n - 1; i < j; i ++, j --) {
			if (s[i] == s[j]) {
				break;
			}
			res -= 2;
		}
		cout << res << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, L = 0, R = 1, res; cin >> n;
		string s, t; cin >> s;
		vector<ll> l(256, 0LL), r(256, 0LL);
		for (char ch: s) {
			if (!l[ch]) {
				L ++;
			}
			l[ch] ++;
		}
		t += s[0], r[s[0]] ++, l[s[0]] --;
		if (!l[s[0]]) {
			L --;
		}
		res = L + R;
		for (ll i = 1; i + 1 < n; i ++) {
			if (!r[s[i]]) {
				R ++;
			}
			r[s[i]] ++;
			l[s[i]] --;
			if (!l[s[i]]) {
				L --;
			}
			res = max(res, L + R);
		}
		cout << res << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, neg = 0, s = 0; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
			if (x < 0) {
				neg = !neg;
			}
			x = abs(x);
		}
		sort(begin(a), end(a));
		for (ll i = 0; i < n; i ++) {
			if (i < neg) {
				s -= a[i];
			} else {
				s += a[i];
			}
		}
		cout << s << '\n';
	}
}

ll arr[1000000] = {};

void Update(ll id, ll l, ll r, ll u, ll v) {
	if (v < l || r < u) {
		return;
	}
	if (u <= l && r <= v) {
		arr[id] ++;
		return;
	}
	long long mid = (l + r) >> 1;
	Update(id << 1, l, mid, u, v);
	Update(id << 1 | 1, mid + 1, r, u, v);
}

ll Query(ll id, ll l, ll r, ll i) {
	if (i < l || r < i) {
		return 0;
	}
	if (l == r) {
		return arr[id];
	}
	long long mid = (l + r) >> 1;
	return arr[id] + Query(id << 1, l, mid, i) + Query(id << 1 | 1, mid + 1, r, i);
}

ll getSum(ll x) {
	ll s = 0;
	while (x) {
		s += x % 10;
		x /= 10;
	}
	return s;
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		ll n, q; cin >> n >> q;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		while (q --) {
			ll type; cin >> type;
			if (type == 1) {
				ll l, r; cin >> l >> r;
				Update(1, 0, n - 1, l - 1, r - 1);
			} else {
				ll x, val; cin >> x;
				val = a[x - 1];
				x = Query(1, 0, n - 1, x - 1);
				while (x -- && val > 9) {
					val = getSum(val);
				}
				cout << val << '\n';
			}
		}
	}
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n, c, res = 0; cin >> n >> c;
		vector<ll> a(n);
		vector<pair<ll, ll>> v;
		for (ll i = 0; i < n; i ++) {
			cin >> a[i];
			v.push_back({a[i] + i + 1, i});
			v.push_back({a[i] + n - 1, i});
		}
		sort(begin(v), end(v));
		unordered_map<ll, bool> ump;
		for (pair<ll, ll> p: v) {
			
		}
		cout << res << '\n';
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