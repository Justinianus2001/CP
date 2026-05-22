#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define F first
#define S second
typedef int ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "C";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, m, res = 0; cin >> n >> m;
	for (ll i = n; i < n * m; i += n) {
		res += !!(i % m);
	}
	cout << res;
}

inline void B() {
	ll n, k, res = 0; cin >> n >> k;
	vector<pair<ll, ll>> vp(n);
	vector<ll> c(k);
	for (pair<ll, ll> &p: vp) {
		cin >> p.first >> p.second;
	}
	for (ll &x: c) {
		cin >> x;
	}
	sort(begin(vp), end(vp), greater<pair<ll, ll>>());
	sort(begin(c), end(c), greater<ll>());
	for (ll i = 0, j = 0; i < k; i ++) {
		while (j < n && vp[j].first > c[i]) {
			j ++;
		}
		if (j < n && vp[j].first <= c[i]) {
			res += vp[j].second;
			j ++;
		}
	}
	cout << res;
}

inline void C() {
	ll n, res = 0; cin >> n;
	vector<ll> ump[55][55][2];
	vector<vector<ll>> pre(n + 1, vector<ll>(n + 1));
	for (ll i = 1; i <= n; i ++) {
		for (ll j = 1; j <= n; j ++) {
			ll x; cin >> x;
			pre[i][j] = pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1] + x;
		}
	}
	function<ll(ll, ll, ll, ll)> cal = [&] (ll x1, ll y1, ll x2, ll y2) {
		return pre[x2][y2] - pre[x2][y1 - 1] - pre[x1 - 1][y2] + pre[x1 - 1][y1 - 1];
	};
	for (ll x11 = 1; x11 <= n; x11 ++) {
		for (ll y11 = 1; y11 <= n; y11 ++) {
			for (ll x12 = x11; x12 <= n; x12 ++) {
				for (ll y12 = y11; y12 <= n; y12 ++) {
					ll x = cal(x11, y11, x12, y12);
					ump[x12 + 1][y12 + 1][0].push_back(x);
					ump[x12 + 1][y11 - 1][1].push_back(x);
				}
			}
		}
	}
	for (ll x11 = 1; x11 <= n; x11 ++) {
		for (ll y11 = 1; y11 <= n; y11 ++) {
			sort(begin(ump[x11][y11][0]), end(ump[x11][y11][0]));
			sort(begin(ump[x11][y11][1]), end(ump[x11][y11][1]));
		}
	}
	for (ll x11 = 1; x11 <= n; x11 ++) {
		for (ll y11 = 1; y11 <= n; y11 ++) {
			for (ll x12 = x11; x12 <= n; x12 ++) {
				for (ll y12 = y11; y12 <= n; y12 ++) {
					ll x = cal(x11, y11, x12, y12);
					res += upper_bound(begin(ump[x11][y11][0]), end(ump[x11][y11][0]), x) - lower_bound(begin(ump[x11][y11][0]), end(ump[x11][y11][0]), x);
					res += upper_bound(begin(ump[x11][y12][1]), end(ump[x11][y12][1]), x) - lower_bound(begin(ump[x11][y12][1]), end(ump[x11][y12][1]), x);
				}
			}
		}
	}
	cout << res;
}

inline void D() {
	ll a, b, res = 0; cin >> a >> b;
	function<ll(ll, ll)> cal = [] (ll x, ll y) {
		ll res = 0;
		while (x || y) {
			res += abs((x % 10) - (y % 10));
			x /= 10;
			y /= 10;
		}
		return res;
	};
	for (ll i = a; i <= b; i ++) {
		for (ll j = i + 1; j <= b; j ++) {
			res = (res + cal(i, j)) % MOD;
		}
	}
	cout << (res << 1) % MOD;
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