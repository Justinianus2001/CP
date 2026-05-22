/*
	Name: Codeforces Round 905
	Copyright: 
	Author: Justinianus
	Date: 22/10/23 18:06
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

inline void A() {
	ll t; cin >> t;
	while (t --) {
		string s; cin >> s;
		char cur = '1';
		ll res = 0;
		for (char ch: s) {
			char x = ch;
			if (ch == '0') {
				x += 10;
			}
			res += abs(x - cur) + 1;
			cur = x;
		}
		cout << res << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		string s;
		ll n, k; cin >> n >> k >> s;
		vector<ll> v(200);
		for (char ch: s) {
			v[ch] ++;
		}
		bool first = false;
		for (ll &x: v) {
			if (x & 1) {
				if (!first) {
					first = true;
				} else {
					x --;
					k --;
				}
			}
		}
		if (k < 0) {
			cout << "NO\n";
		} else {
			cout << "YES\n";
		}
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, k, mn = INT_MAX; cin >> n >> k;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		if (k != 4) {
			for (ll x: a) {
				if (!(x % k)) {
					mn = 0;
				} else {
					mn = min(mn, k - (x % k));
				}
			}
			cout << mn << '\n';
		} else {
			ll v1 = INT_MAX, v2 = 0, v3 = 0;
			for (ll x: a) {
				if (!(x % 4)) {
					cout << "0\n";
					goto END;
				}
				if (!(x % 2)) {
					v2 ++;
				}
				if (x & 1) {
					v3 ++;
				}
				if ((x + 1) % 4 == 0) {
					v1 = 1;
				}
			}
			if (v2 > 1) {
				cout << "0\n";
			} else if (v2 == 1) {
				if (v3) {
					cout << "1\n";
				} else {
					cout << "2\n";
				}
			} else {
				if (v1 == 1) {
					cout << "1\n";
				} else {
					cout << "2\n";
				}
			}
		}
		END:;
	}
}

inline void D() {
	ll q; cin >> q;
	multiset<ll> L, R;
	while (q --) {
		char ch;
		ll x, y; cin >> ch >> x >> y;
		if (ch == '+') {
			L.insert(-x);
			R.insert(y);
		} else {
			L.erase(L.find(-x));
			R.erase(R.find(y));
		}
		if (*begin(R) < -*begin(L)) {
			cout << "YES\n";
		} else {
			cout << "NO\n";
		}
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, cnt = 0, prev = 0; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll i = 1; i < n; i ++) {
			while (a[i] < a[i - 1]) {
				if (a[i] * 2 > 1e9) {
					prev ++;
					break;
				}
				a[i] *= 2, cnt ++;
			}
			cnt += prev;
		}
		cout << cnt << '\n';
	}
}
//	3 2 3 

inline void F() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 1; cin >> n;
		vector<ll> a(n), dp(n);
		map<ll, ll> mp;
		for (ll &x: a) {
			cin >> x;
		}
		mp[a[0]] ++;
		dp[0] = 1;
		for (ll i = 1; i < n; i ++) {
			if (!mp[a[i]]) {
				dp[i] = dp[i - 1] + 1;
			} else {
				dp[i] = dp[i - 1];
				res -= mp[a[i]];
			}
			mp[a[i]] = dp[i];
			res += dp[i];
		}
		cout << res << '\n';
	}
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n, m, res = 0; cin >> n >> m;
		vector<ll> a(n - 1), b(n);
		for (ll &x: a) {
			cin >> x;
		}
		a.push_back(1);
		for (ll &x: b) {
			cin >> x;
		}
		sort(begin(a), end(a));
		sort(begin(b), end(b));
		for (ll i = 0, j = 0; i < n && j < n; i ++, j ++) {
			while (j < n && a[i] >= b[j]) {
				j ++;
				res ++;
			}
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
