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
		ll n; cin >> n;
		vector<ll> p(n);
		for (ll &x: p) {
			cin >> x;
		}
		bool ok = false;
		for (ll i = 0; i < n; i ++) {
			if (i + 1 == p[p[p[i] - 1] - 1]) {
				ok = true;
				break;
			}
		}
		cout << (ok ? "<3" : "</3") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		lf tm, sm, ty, sy; cin >> tm >> sm >> ty >> sy;
		lf m = (lf)100 / (tm + sm), y = (lf)100 / (ty + sy);
		if (sm * m > (lf)10) {
			lf m1 = (lf)10 / sm;
			lf m2 = ((lf)100 - m1 * (tm + sm)) / tm;
			m = m1 + m2;
		}
		if (sy * y > (lf)10) {
			lf y1 = (lf)10 / sy;
			lf y2 = ((lf)100 - y1 * (ty + sy)) / ty;
			y = y1 + y2;
		}
		if (fabs(m - y) < EPS) {
			cout << "Draw\n";
		} else if (m < y) {
			cout << "Megumin\n";
		} else {
			cout << "Yunyun\n";
		}
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, mx = 0; cin >> n;
		vector<ll> a(n), b(n);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll &x: b) {
			cin >> x;
		}
		sort(begin(a), end(a));
		sort(begin(b), end(b), greater<ll>());
		for (ll i = 0; i < n; i ++) {
			mx += max(a[i], b[i]);
		}
		cout << mx << '\n';
	}
}

inline void D() {
	string s, t;
	ll n, k, x = 0, res = 0, cnt = 0; cin >> n >> k >> s >> t;
	vector<ll> a(n), v, alpha(30, 0LL);
	for (ll &x: a) {
		cin >> x;
	}
	while (s.back() == t.back()) {
		s.pop_back();
		t.pop_back();
		a.pop_back();
		n --;
	}
	bool ok = true, first = true;
	for (ll i = 0; i < n; i ++) {
		if (s[i] == t[i] && first) {
			continue;
		}
		first = false;
		if (s[i] != t[i]) {
			if (ok) {
				ok = false;
				bool no = false;
				for (ll y: alpha) {
					if (y) {
						no = true;
						break;
					}
				}
				if (no) {
					res += x;
				} else {
					cnt ++;
					if (x) {
						v.push_back(x);
					}
				}
				x = 0;
			}
			res += a[i];
			alpha[s[i] - 'a'] ++;
			alpha[t[i] - 'a'] --;
		} else {
			ok = true;
			x += a[i];
		}
	}
	if (x) {
		v.push_back(x);
	}
	cnt -= k;
	if (cnt > 0) {
		sort(begin(v), end(v));
		for (ll i = 0; i < cnt; i ++) {
			res += v[i];
		}
	}
	cout << res;
}

inline void E() {
	vector<pair<ll, ll>> moves = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
	ll n, m, l; cin >> n >> m >> l;
	vector<vector<bool>> mp(n + 1, vector<bool>(n + 1, false));
	vector<pair<ll, ll>> res;
	while (m --) {
		ll x, y; cin >> x >> y;
		mp[x][y] = true;
	}
	for (ll i = 0; i <= n; i ++) {
		for (ll j = 0; j <= n; j ++) {
			if (mp[i][j]) {
				vector<pair<ll, ll>> lst = {{i, j}}, ans;
				vector<vector<bool>> ok(n + 1, vector<bool>(n + 1, false)), MP = mp, bfs = ok;
				MP[i][j] = false;
				while (lst.size()) {
					ll x = lst.back().F, y = lst.back().S;
					ans.push_back(lst.back());
					lst.pop_back();
					for (ll I = max(0LL, x - l); I <= min(n, x + l); I ++) {
						for (ll J = max(0LL, y - l); J <= min(n, y + l); J ++) {
							ok[I][J] = true;
							if (MP[I][J] && I != x && J != x) {
								lst.push_back({I, J});
								MP[I][J] = false;
							}
						}
					}
				}
				lst = {{0, 0}};
				while (lst.size()) {
					ll x = lst.back().F, y = lst.back().S;
					if (x == n && y == n) {
						for (pair<ll, ll> p: ans) {
							res.push_back(p);
						}
						break;
					}
					lst.pop_back();
					bfs[x][y] = true;
					for (pair<ll, ll> p: moves) {
						if (x + p.F >= 0 && x + p.F <= n && y + p.S >= 0 && y + p.S <= n && !bfs[x + p.F][y + p.S]) {
							lst.push_back({x + p.F, y + p.S});
						}
					}
				}
			}
		}
	}
	cout << res.size();
	for (pair<ll, ll> p: res) {
		cout << '\n' << p.F << ' ' << p.S;
	}
}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {}

inline void M() {
	ll a, b, c, n; cin >> a >> b >> c >> n;
	cout << (a && b && c && n > 2 && a + b + c >= n ? "YES" : "NO");
}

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