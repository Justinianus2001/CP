/*
	Name: Codeforces Round 600
	Copyright: 
	Author: Justinianus
	Date: 08/11/23 21:58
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, l = -1, r = -1; cin >> n;
		bool ok = true;
		vector<ll> a(n), b(n), c(n);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll &x: b) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			c[i] = b[i] - a[i];
			if (c[i] < 0) {
				ok = false;
				break;
			} else if (c[i] > 0) {
				if (l == -1) {
					l = i;
				}
				r = i;
			}
		}
		for (ll i = l; i <= r; i ++) {
			if (c[i] != c[r]) {
				ok = false;
				break;
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void B() {
	ll n, prev = 0, s = 0; cin >> n;
	vector<ll> a(n), lst;
	map<ll, bool> mp;
	bool ok = true;
	for (ll &x: a) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		if (a[i] > 0) {
			if (mp.count(a[i])) {
				ok = false;
				break;
			}
			mp[a[i]] = true;
			s ++;
		} else {
			if (!mp.count(-a[i]) || mp.count(a[i])) {
				ok = false;
				break;
			}
			mp[a[i]] = true;
			s --;
		}
		if (!s) {
			lst.push_back(i + 1);
			mp.clear();
		}
	}
	if (ok && lst.back() == n) {
		cout << lst.size() << '\n';
		for (ll x: lst) {
			cout << x - prev << ' ';
			prev = x;
		}
	} else {
		cout << -1;
	}
}

inline void C() {
	ll n, m; cin >> n >> m;
	vector<ll> a(n + 1), dp(n + 1);
	for (ll i = 1; i <= n; i ++) {
		cin >> a[i];
	}
	sort(begin(a) + 1, end(a));
	for (ll i = 1; i <= n; i ++) {
		a[i] += a[i - 1];
		if (i >= m) {
			dp[i] = dp[i - m];
		}
		dp[i] += a[i];
		cout << dp[i] << ' ';
	}
}

class DSU {
	private:
		ll *parent, *depth;
	public:
		DSU() {}
		DSU(ll num) {
			parent = new ll[num + 1]();
			depth = new ll[num + 1]();
			for (ll idx = 1; idx <= num; idx ++) {
				parent[idx] = idx;
				depth[idx] = 0;
			}
		}
		ll findSet(ll v) {
			while (v != parent[v]) {
				v = parent[v] = parent[parent[v]];
			}
			return v;
		}
		bool unionSet(ll lhs, ll rhs) {
			if ((lhs = findSet(lhs)) != (rhs = findSet(rhs))) {
				if (lhs < rhs) {
					swap(lhs, rhs);
				}
				parent[rhs] = lhs;
				if (depth[lhs] == depth[rhs]) {
					depth[lhs] ++;
				}
				return true;
			}
			return false;
		}
};

inline void D() {
	ll n, m, res = 0; cin >> n >> m;
	DSU dsu(n);
	while (m --) {
		ll x, y; cin >> x >> y;
		dsu.unionSet(x, y);
	}
	for (ll i = 1; i <= n; i ++) {
		if (dsu.findSet(i) == i) {
			res ++;
		}
	}
	for (ll i = 1; i <= n; i ++) {
		res --;
		ll j = dsu.findSet(i);
		while (i < j) {
			j = max(j, dsu.findSet(++i));
		}
	}
	cout << res;
}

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
