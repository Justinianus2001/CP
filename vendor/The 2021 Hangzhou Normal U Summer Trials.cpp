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
const string FNAME = "C";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {
	ll n, m, k, q; cin >> n >> m >> k;
	vector<ll> a(m), b(k);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll &x: b) {
		cin >> x;
	}
	vector<vector<ll>> dp(1 << k, vector<ll>(n + 1));
	for (ll sub = 0; sub < 1 << k; sub ++) {
		vector<ll> A = a;
		for (ll idx = 0; idx < k; idx ++) {
			if (sub >> idx & 1) {
				A.push_back(b[idx]);
			}
		}
		sort(begin(A), end(A));
		dp[sub][1] = 1;
		for (ll i = 1; i < n; i ++) {
			for (ll x: A) {
				if (i + x > n) {
					break;
				}
				dp[sub][i + x] = (dp[sub][i + x] + dp[sub][i]) % MOD;
			}
		}
	}
	cin >> q;
	while (q --) {
		ll d, s = 0; cin >> d;
		while (d --) {
			ll x; cin >> x;
			s |= 1 << (x - 1);
		}
		cout << dp[s][n] << '\n';
	}
}

inline void D() {}

inline void E() {
	ll n, odd = 0, even = 0, res = 0; cin >> n;
	while (n --) {
		ll x; cin >> x;
		if (x & 1) {
			odd ++;
		} else {
			even ++;
		}
	}
	for (ll i = 0; odd || even; i ++) {
		if (!(i % 2)) {
			if (even) {
				even --;
			}
		} else {
			if (odd) {
				odd --;
			}
		}
		res ++;
	}
	cout << res;
}

inline vector<vector<ll>> matrixMultiplyMod(vector<vector<ll>> lhs, vector<vector<ll>> rhs, ll mod) {
	assert(lhs[0].size() == rhs.size());
	vector<vector<ll>> res(lhs.size(), vector<ll>(rhs[0].size(), 0LL));
	for (ll lIdx = 0; lIdx < lhs.size(); lIdx ++) {
		for (ll rIdx = 0; rIdx < rhs[0].size(); rIdx ++) {
			for (ll mIdx = 0; mIdx < lhs[0].size(); mIdx ++) {
				res[lIdx][rIdx] = (res[lIdx][rIdx] + (lhs[lIdx][mIdx] * rhs[mIdx][rIdx] % mod) + mod) % mod;
			}
		}
	}
	return res;
}

inline vector<vector<ll>> matrixExponentMod(vector<vector<ll>> base, ll exp, ll mod) {
	vector<vector<ll>> res(base.size(), vector<ll>(base[0].size(), 0LL));
	for (ll idx = 0; idx < base.size(); idx ++) {
		res[idx][idx] = 1;
	}
	while (exp) {
		if (exp & 1) {
			res = matrixMultiplyMod(res, base, mod);
		}
		base = matrixMultiplyMod(base, base, mod);
		exp >>= 1;
	}
	return res;
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		vector<vector<ll>> a = {{1, 1}}, m = {{3, 1}, {-1, 0}};
		ll n; cin >> n;
		a = matrixMultiplyMod(a, matrixExponentMod(m, n - 1, MOD), MOD);
		cout << a[0][0] % MOD << '\n';
	}
}
//	(1)
//	(1 2)
//	(1 3 4) (2 5)
//	(1 6 7 8) (3 9) (4 10) (2 11 12) (5 13)
//	(1 14 15 16 17) (6 18) (7 19) (8 20) (3 21 22) (9 23) (4 24 25) (10 26) (2 27 28 29) (11 30) (12 31) (5 32 33) (13 34)

inline void G() {
	ll n; cin >> n;
	vector<ll> pos(n), a(n);
	for (ll step = 0; step < 10; step ++) {
		vector<ll> v;
		for (ll i = 1; i <= n; i ++) {
			if (i >> step & 1) {
				v.push_back(i);
			}
		}
		if (v.size()) {
			cout << v.size();
			for (ll x: v) {
				cout << ' ' << x;
			}
			cout << endl;
			for (ll i = 0; i < v.size(); i ++) {
				ll x; cin >> x;
				pos[x - 1] |= 1 << step;
			}
		}
	}
	for (ll i = 0; i < n; i ++) {
		a[pos[i] - 1] = i + 1;
	}
	cout << '!';
	for (ll x: a) {
		cout << ' ' << x;
	}
	cout << endl;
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