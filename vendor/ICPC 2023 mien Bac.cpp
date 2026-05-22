/*
	Name: ICPC 2023 mien Bac
	Copyright: 
	Author: Justinianus
	Date: 08/10/23 07:59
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	vector<ll> fib = {1, 1};
	while (fib.back() <= 1e18) {
		ll size = fib.size();
		fib.push_back(fib[size - 1] + fib[size - 2]);
	}
	ll t; cin >> t;
	map<ll, ll> mp[100];
	while (t --) {
		ll x; cin >> x;
		function<ll(ll, ll)> dp = [&] (ll n, ll val) {
			if (n == 1) {
				return 1LL;
			}
			if (mp[val].count(n)) {
				return mp[val][n];
			}
			ll res = 0;
			for (ll i = val; i < fib.size(); i ++) {
				if (fib[i] > n) {
					break;
				}
				if (!(n % fib[i])) {
					ll cur = n;
					while (!(cur % fib[i])) {
						cur /= fib[i];
						res += dp(cur, i + 1);
					}
				}
			}
			return mp[val][n] = res;
		};
		cout << dp(x, 2) << '\n';
	}
}

inline void B() {}

inline void C() {
	ll n, m, res = 0; cin >> n >> m;
	vector<ll> a(m), prev(10, -10);
	for (ll &x: a) {
		cin >> x;
	}
	function<void(ll)> Try = [&] (ll i) {
		if (i == n) {
			res ++;
		} else {
			for (ll x: a) {
				if (prev[x] + x <= i) {
					ll val = prev[x];
					prev[x] = i;
					Try(i + 1);
					prev[x] = val;
				}
			}
		}
	};
	Try(0);
	cout << res;
}

inline void D() {
	ll n, m, k, res = 0; cin >> n >> m >> k;
	vector<vector<bool>> check(n, vector<bool>(m));
	function<void(ll, ll, ll)> Try = [&] (ll i, ll j, ll K) {
		res += K == k;
		if (j == m) {
			j = 0, i ++;
		}
		if (i != n && K < k) {
			if (i && j && check[i - 1][j - 1]) {
				goto END;
			}
			if (i && check[i - 1][j]) {
				goto END;
			}
			if (i && j + 1 < m && check[i - 1][j + 1]) {
				goto END;
			}
			if (j && check[i][j - 1]) {
				goto END;
			}
			check[i][j] = true;
			Try(i, j + 1, K + 1);
			check[i][j] = false;
			END:;
			Try(i, j + 1, K);
		}
	};
	Try(0, 0, 0);
	cout << res;
}

inline void E() {}
//	1 4 11 25

inline void F() {}

inline void G() {}

inline void H() {
	ll n, mx = 0; cin >> n;
	vector<ll> v(n), cnt(n * n);
	for (ll i = 0; i < n; i ++) {
		v[i] = i + 1;
	}
	do {
		ll val = 0;
		for (ll i = 0; i < n; i ++) {
//			cout << v[i] << ' ';
			for (ll j = i + 1; j < n; j ++) {
				val += v[i] > v[j];
			}
		}
//		cout << '\n';
		cout << val << ' ';
		cnt[val] ++;
	} while (next_permutation(begin(v), end(v)));
	for (ll x: cnt) {
//		cout << x << ' ';
		mx = max(mx, x);
	}
//	cout << mx;
}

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
