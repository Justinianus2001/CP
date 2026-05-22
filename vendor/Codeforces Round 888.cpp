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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, m, k, H, res = 0; cin >> n >> m >> k >> H;
		vector<ll> h(n);
		for (ll &x: h) {
			cin >> x;
			ll y = abs(H - x);
			if (!(y % k) && y / k < m && y / k) {
				res ++;
			}
		}
		cout << res << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n), b;
		for (ll &x: a) {
			cin >> x;
		}
		b = a;
		bool ok = true;
		sort(begin(b), end(b));
		for (ll i = 0; i < n; i ++) {
			if (b[i] % 2 != a[i] % 2) {
				ok = false;
				break;
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, k; cin >> n >> k;
		vector<ll> c(n);
		for (ll &x: c) {
			cin >> x;
		}
		bool ok = false;
		if (c[0] == c[n - 1]) {
			ll cnt = 2;
			if (!(cnt % k)) {
				ok = true;
			} else {
				for (ll i = 1; i + 1 < n; i ++) {
					if (c[i] == c[0]) {
						cnt ++;
						if (!(cnt % k)) {
							ok = true;
							break;
						}
					}
				}
			}
		} else {
			ll l = 1, r = 1, li = 0, ri = n - 1;
			if (!(l % k)) {
				ok = true;
			} else {
				for (ll i = 1; i < n; i ++) {
					if (c[i] == c[0]) {
						l ++;
						li = i;
						if (!(l % k)) {
							break;
						}
					}
				}
				for (ll i = n - 2; i > 0; i --) {
					if (c[i] == c[n - 1]) {
						r ++;
						ri = i;
						if (!(r % k)) {
							break;
						}
					}
				}
				if (li < ri && !(l % k) && !(r % k)) {
					ok = true;
				}
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n), v, miss, out;
		vector<bool> lst(n + 1);
		for (ll i = 1; i < n; i ++) {
			cin >> a[i];
			v.push_back(a[i] - a[i - 1]);
		}
		sort(begin(v), end(v));
		for (ll i = 0; i < v.size(); i ++) {
			if (v[i] > 0 && v[i] <= n && !lst[v[i]]) {
				lst[v[i]] = true;
			} else {
				out.push_back(v[i]);
			}
		}
		for (ll i = 1; i <= n; i ++) {
			if (!lst[i]) {
				miss.push_back(i);
			}
		}
		if (miss.size() == 1 || (miss.size() == 2 && out.size() == 1 && miss[0] + miss[1] == out[0])) {
			cout << "YES\n";
		} else {
			cout << "NO\n";
		}
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, k; cin >> n >> k;
		vector<ll> c(n), p(k);
		for (ll &x: c) {
			cin >> x;
		}
		for (ll &x: p) {
			cin >> x;
			c[x - 1] = 0;
		}
		priority_queue<pair<ll, ll>> pq;
		vector<vector<ll>> e(n);
		for (ll i = 0; i < n; i ++) {
			ll m; cin >> m;
			while (m --) {
				ll x; cin >> x;
				e[i].push_back(x - 1);
			}
			if (c[i]) {
				pq.push({c[i], i});
			}
		}
		while (pq.size()) {
			pair<ll, ll> cur = pq.top();
			pq.pop();
			if (e[cur.S].size()) {
				ll val = 0;
				for (ll x: e[cur.S]) {
					val += c[x];
				}
				if (val < c[cur.S]) {
					c[cur.S] = val;
					pq.push({-c[cur.S], cur.S});
				}
			}
		}
		for (ll x: c) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}
//1
//3 0
//1 2 3
//0
//1 1
//1 2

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