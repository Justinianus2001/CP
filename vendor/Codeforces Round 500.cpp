/*
	Name: Codeforces Round 500
	Copyright: 
	Author: Justinianus
	Date: 13/11/23 20:24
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n; cin >> n;
	vector<ll> a(n), b(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll &x: b) {
		cin >> x;
	}
	cout << (accumulate(begin(a), end(a), 0LL) >= accumulate(begin(b), end(b), 0LL) ? "Yes" : "No");
}

inline void B() {
	ll n, x, res = 3; cin >> n >> x;
	vector<ll> a(n);
	map<ll, bool> mp1, mp2;
	for (ll &y: a) {
		cin >> y;
		if (mp1[y]) {
			res = min(res, 0LL);
		} else if (mp1[y & x] || mp2[y]) {
			res = min(res, 1LL);
		} else if (mp2[y & x]) {
			res = min(res, 2LL);
		}
		mp1[y] = mp2[y & x] = true;
	}
	cout << (res != 3 ? res : -1);
}

inline void C() {
	ll n, res; cin >> n;
	vector<ll> a(n << 1);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a));
	res = (a[n - 1] - a[0]) * (a[n * 2 - 1] - a[n]);
	for (ll i = 0; i < n; i ++) {
		res = min(res, (a[n * 2 - 1] - a[0]) * (a[i + n - 1] - a[i]));
	}
	cout << res;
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
				if (depth[lhs] < depth[rhs]) {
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
	ll n, m, q, res; cin >> n >> m >> q;
	DSU dsu(n + m);
	res = n + m - 1;
	while (q --) {
		ll x, y; cin >> x >> y;
		if (dsu.unionSet(x, y + n)) {
			res --;
		}
	}
	cout << res;
}

inline void E() {
	ll n; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
}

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
