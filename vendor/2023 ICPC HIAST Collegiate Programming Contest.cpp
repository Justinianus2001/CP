/*
	Name: 2023 ICPC HIAST Collegiate Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 01/10/23 08:28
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

inline void A() {}

inline void B() {}

inline void C() {
	ll n; cin >> n;
	vector<ll> a(n);
	for (ll i = 1; i <= n; i ++) {
		a[i - 1] = i;
	}
	do {
		for (ll x: a) {
			cout << x << ' ';
		}
		cout << '\n';
	} while (next_permutation(begin(a), end(a)));
}

inline void D() {}

inline void E() {
	ll a, b; cin >> a >> b;
	cout << a + b;
}

inline void F() {
	ll n; cin >> n;
	vector<vector<ll>> row(n + 1, vector<ll>(n + 1)), col(n + 1, vector<ll>(n + 1));
	bool ok = true;
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < n; j ++) {
			ll x; cin >> x;
			if (row[i][x] ++ || col[j][x] ++) {
				ok = false;
				goto END;
			}
		}
	}
	END:;
	cout << (ok ? "YES" : "NO");
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n, x = 1; cin >> n;
		while ((x << 1 | 1) < n) {
			x = x << 1 | 1;
		}
		cout << x << '\n';
	}
}

inline void H() {}

inline void I() {}

inline void J() {
	ll t; cin >> t;
	while (t --) {
		ll n, s = 0; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
			s += x;
		}
		if (n == 1) {
			cout << a[0] << '\n';
		} else {
			sort(begin(a), end(a));
			ll m = n / 2 - 1;
			function<ll(ll)> cal = [&] (ll x) {
				return x * (n + 1) - s;
			};
			cout << (cal(a[m]) <= a[m] ? cal(a[m]) : cal(a[m + 1])) << '\n';
		}
	}
}

inline void K() {
	ll n, m, q; cin >> n >> m;
	vector<vector<ll>> l(n, vector<ll>(30, -1)), r(n, vector<ll>(30, -1));
	for (ll i = 0; i < n; i ++) {
		string s; cin >> s;
		for (ll j = 0; j < m; j ++) {
			if (!j || s[j] != s[j - 1]) {
				l[i][s[j] - 'a'] = j;
			}
			if (j + 1 != m || s[j] != s[j + 1]) {
				r[i][s[j] - 'a'] = j;
			}
		}
	}
	cin >> q;
	while (q --) {
		ll x, y, res = 0; cin >> x >> y;
		x --, y --;
		for (char ch = 'a'; ch <= 'z'; ch ++) {
			if (l[x][ch - 'a'] != -1 && l[y][ch - 'a'] != -1) {
				res += max(min(r[x][ch - 'a'], r[y][ch - 'a']) - max(l[x][ch - 'a'], l[y][ch - 'a']) + 1, 0LL);
			}
		}
		cout << res << '\n';
	}
}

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
