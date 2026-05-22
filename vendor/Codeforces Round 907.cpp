/*
	Name: Codeforces Round 907
	Copyright: 
	Author: Justinianus
	Date: 30/10/23 21:16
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
typedef unsigned long long ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "D";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n);
		vector<bool> ok(n);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll i = 1; i < n; i <<= 1) {
			ok[i] = true;
		}
		for (ll i = 1; i < n; i ++) {
			if (a[i] < a[i - 1] && !ok[i]) {
				cout << "NO\n";
				goto END;
			}
		}
		cout << "YES\n";
		END:;
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, q; cin >> n >> q;
		vector<ll> a(n);
		vector<vector<ll>> b(40);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll i = 0; i < q; i ++) {
			ll x; cin >> x;
			b[x].push_back(i);
		}
		for (ll &x: a) {
			ll mn, pivot = 0, pos = 31, get;
			bool have;
			NEXT:;
			get = -1, mn = INT_MAX;
			for (ll i = 0; i < pos; i ++) {
				if (!(x % (1LL << i)) && b[i].size()) {
					ll idx = lower_bound(begin(b[i]), end(b[i]), pivot) - begin(b[i]);
					if (mn > b[i][0]) {
						mn = b[i][0];
						get = i;
					}
				}
			}
			if (get != -1) {
				x += (1LL << (get - 1));
				pivot = mn + 1;
				goto NEXT;
			}
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0, s = 0; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		for (ll i = 0, j = n - 1; i <= j; ) {
			if (i == j) {
				if (s) {
					a[i] -= s;
					res += a[i] / 2 + 1 + (a[i] & 1);
				} else if (a[i] == 1) {
					res ++;
				} else {
					res += a[i] / 2 + 1 + (a[i] & 1);
				}
				i ++;
			} else {
				ll mn = min(a[i], a[j] - s);
				a[i] -= mn;
				s += mn;
				res += mn;
				if (!a[i]) {
					i ++;
				}
				if (s >= a[j]) {
					s -= a[j --];
					res ++;
				}
			}
		}
		cout << res << '\n';
	}
}

inline ll Pow(ll base, ll exp) {
	ll res = 1;
	while (exp) {
		if (exp & 1) {
			res *= base;
		}
		base *= base;
		exp >>= 1;
	}
	return res;
}

inline void D() {
	vector<pair<ll, ll>> vp = {{3, 2}, {9, 3}, {15, 4}, {21, 5}, {29, 6}, {35, 7}, {43, 8}, {51, 9}, {58, 10}};
	ll q; cin >> q;
	while (q --) {
		ll l, r; cin >> l >> r;
		function<ll(ll)> cal = [&] (ll x) {
			ll s = (x - 3 + (x > 3) + (x > 4) + (x > 5)) % MOD;
			for (pair<ll, ll> p: vp) {
				if (Pow(p.F, p.S) <= x) {
					s = (s + x - Pow(p.F, p.S) + 1 + MOD) % MOD;
				} else {
					break;
				}
			}
			return x > 3 ? s : 0LL;
		};
		cout << (cal(r) - cal(l - 1) + MOD) % MOD << '\n';
	}
}
//	9 = 3^2
//	729 = 9^3
//	50625 = 15^4
//	4084101 = 21^5
//	594823321 = 29^6
//	64339296875 = 35^7
//	11688200277601 = 43^8
//	51^9
//	58^10

inline void E() {}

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
