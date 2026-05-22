/*
	Name: Codeforces Round 909
	Copyright: 
	Author: Justinianus
	Date: 17/11/23 21:21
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		cout << (!(n % 3) ? "Second" : "First") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0; cin >> n;
		vector<ll> pre(n + 1);
		for (ll i = 1; i <= n; i ++) {
			ll x; cin >> x;
			pre[i] = pre[i - 1] + x;
		}
		function<ll(ll)> cal = [&] (ll x) {
			ll mn = LLONG_MAX, mx = LLONG_MIN;
			for (ll i = n / x; i <= n; i += n / x) {
				mn = min(mn, pre[i] - pre[i - n / x]);
				mx = max(mx, pre[i] - pre[i - n / x]);
			}
			return mx - mn;
		};
		for (ll i = 1; i * i <= n; i ++) {
			if (!(n % i)) {
				res = max({res, cal(i), cal(n / i)});
			}
		}
		cout << res << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = INT_MIN, prev = -1, cur = 0; cin >> n;
		vector<ll> a(n);
		for (ll i = 0; i < n; i ++) {
			ll x; cin >> x;
			if (prev == -1) {
				cur = x;
				prev = abs(x) % 2;
			} else if (!prev) {
				if (x & 1) {
					cur = max(cur + x, x);
					prev = 1;
				} else {
					cur = x;
				}
			} else {
				if (x & 1) {
					cur = x;
				} else {
					cur = max(cur + x, x);
					prev = 0;
				}
			}
			res = max(res, cur);
		}
		cout << res << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0; cin >> n;
		map<ll, ll> mp;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
			mp[x] ++;
		}
		for (pair<ll, ll> p: mp) {
			res += p.S * (p.S - 1) / 2;
		}
		res += mp[1] * mp[2];
		cout << res << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, mn = LLONG_MAX, pos = -1; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
			mn = min(mn, x);
		}
		for (ll i = 0; i < n; i ++) {
			if (mn == a[i]) {
				pos = i;
				break;
			}
		}
		cout << (is_sorted(begin(a) + pos, end(a)) ? pos : -1) << '\n';
	}
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		ll n, q, prev; cin >> n >> q;
		prev = n - 1;
		for (ll i = 1; i < n; i ++) {
			cout << i << ' ' << i + 1 << '\n';
		}
		while (q --) {
			ll x; cin >> x;
			if (n - x == prev) {
				cout << "-1 -1 -1\n";
			} else {
				cout << n << ' ' << prev << ' ' << n - x << '\n';
				prev = n - x;
			}
		}
	}
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n, q; cin >> n >> q;
		vector<vector<ll>> edge(n);
		vector<ll> p(n);
		for (ll i = 1; i < n; i ++) {
			ll x, y; cin >> x >> y;
			x --, y --;
			edge[x].push_back(y);
			edge[y].push_back(x);
		}
		for (ll &x: p) {
			cin >> x;
		}
		while (q --) {
			ll l, r, x; cin >> l >> r >> x;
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
