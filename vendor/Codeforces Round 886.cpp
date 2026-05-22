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
const string FNAME = "H";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		vector<ll> v(3);
		for (ll &x: v) {
			cin >> x;
		}
		sort(begin(v), end(v));
		cout << (v[1] + v[2] >= 10 ? "YES" : "NO") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, mx = 0, idx; cin >> n;
		vector<pair<ll, ll>> vp(n);
		for (pair<ll, ll> &p: vp) {
			cin >> p.F >> p.S;
		}
		for (ll i = 0; i < n; i ++) {
			if (vp[i].F <= 10 && vp[i].S > mx) {
				mx = vp[i].S;
				idx = i + 1;
			}
		}
		cout << idx << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		vector<string> vs(8);
		for (string &s: vs) {
			cin >> s;
		}
		for (ll i = 0; i < 8; i ++) {
			for (ll j = 0; j < 8; j ++) {
				if (isalpha(vs[i][j])) {
					while (i < 8 && isalpha(vs[i][j])) {
						cout << vs[i ++][j];
					}
					goto END;
				}
			}
		}
		END:;
		cout << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, k; cin >> n >> k;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		ll prev = a[0], len = 0, res = 0;
		for (ll i = 0; i < n; i ++) {
			if (a[i] - prev <= k) {
				res = max(res, ++len);
			} else {
				len = 1;
			}
			prev = a[i];
		}
		cout << n - res << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, c; cin >> n >> c;
		vector<lf> s(n);
		for (lf &x: s) {
			cin >> x;
		}
		function<lf(lf)> check = [&] (lf m) {
			lf res = 0;
			for (lf x: s) {
				res += (x + m * 2) * (x + m * 2);
			}
			return res;
		};
		lf l = 1, r = 1e9;
		while (r - l - 1 > EPS) {
			lf m = (ll)(l + r) / 2;
			if (check(m) <= c) {
				l = m;
			} else {
				r = m;
			}
		}
		cout << (ll)l << '\n';
	}
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0; cin >> n;
		map<ll, ll> mp;
		for (ll i = 0; i < n; i ++) {
			ll x; cin >> x;
			mp[x] ++;
		}
		vector<ll> v(n + 1);
		for (pair<ll, ll> p: mp) {
			for (ll i = p.F; i <= n; i += p.F) {
				v[i] += p.S;
				res = max(res, v[i]);
			}
		}
		cout << res << '\n';
	}
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		map<ll, ll> row, col, dia1, dia2;
		ll n; cin >> n;
		long long res = 0;
		vector<pair<ll, ll>> xy(n);
		for (pair<ll, ll> &p: xy) {
			cin >> p.F >> p.S;
			row[p.F] ++;
			col[p.S] ++;
			dia1[p.F + p.S] ++;
			dia2[p.F - p.S] ++;
		}
		for (pair<ll, ll> p: xy) {
			res += row[p.F] + col[p.S] + dia1[p.F + p.S] + dia2[p.F - p.S] - 4;
		}
		cout << res << '\n';
	}
}

inline void H() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		vector<pair<ll, ll>> edge[n];
		vector<bool> visited(n);
		bool ok = true;
		while (m --) {
			ll a, b, d; cin >> a >> b >> d;
			edge[a - 1].push_back({b - 1, d});
			edge[b - 1].push_back({a - 1, -d});
		}
		for (ll i = 0; i < n; i ++) {
			if (!visited[i]) {
				map<ll, ll> mp;
				queue<ll> q;
				q.push(i);
				mp[i] = 0;
				visited[i] = true;
				while (q.size()) {
					ll cur = q.front();
					q.pop();
					for (pair<ll, ll> p: edge[cur]) {
						if (!visited[p.F]) {
							visited[p.F] = true;
							mp[p.F] = mp[cur] + p.S;
							q.push(p.F);
						} else if (mp[cur] + p.S != mp[p.F]) {
							ok = false;
							goto END;
						}
					}
				}
			}
		}
		END:;
		cout << (ok ? "YES" : "NO") << '\n';
	}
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