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
	ll n, m; cin >> n >> m;
	vector<string> vs(n);
	for (string &s: vs) {
		cin >> s;
	}
	bool ok = false;
	for (ll i = 0; i + 1 < n; i ++) {
		for (ll j = 0; j + 1 < m; j ++) {
			if (vs[i][j] != vs[i + 1][j] && vs[i][j] != vs[i][j + 1] && vs[i + 1][j] != vs[i + 1][j + 1] && vs[i][j + 1] == vs[i + 1][j + 1]) {
				ok = true;
				goto END;
			}
		}
	}
	END:;
	cout << (ok ? "YES" : "NO");
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		vector<ll> v;
		for (ll i = 0; i < n; i ++) {
			for (ll j = i + 1; j < n; j ++) {
				v.push_back(__gcd(a[i], a[j]));
			}
		}
		sort(begin(v), end(v), greater<ll>());
		cout << v[1] << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, k; cin >> n >> k;
		vector<ll> a(n + 1, 0LL), b;
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		b = a;
		sort(begin(b), end(b));
		vector<ll> l[k], r[k];
		for (ll i = 1; i <= n; i ++) {
			ll j = i;
			j %= k;
			j = min(j, k - j);
			l[j].push_back(a[i]);
			r[j].push_back(b[i]);
		}
		bool ok = true;
		for (ll i = 0; i < k; i ++) {
			sort(begin(l[i]), end(l[i]));
			sort(begin(r[i]), end(r[i]));
			if (l[i] != r[i]) {
				ok = false;
				break;
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void D() {
	ll n, m, res = 0, mx = 0; cin >> n >> m;
	vector<vector<ll>> h(n, vector<ll>(m));
	for (vector<ll> &v: h) {
		for (ll &x: v) {
			cin >> x;
			mx = max(mx, x);
		}
	}
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < m; j ++) {
			for (ll I = i + 1; I < min(n, i + mx + 1); I ++) {
				for (ll J = j + 1; J < min(m, j + mx + 1); J ++) {
					if (min(h[i][j], h[I][J]) >= J - j && min(h[i][J], h[I][j]) >= I - i) {
						res ++;
					}
				}
			}
		}
	}
	cout << res;
}

vector<ll> cnt;
vector<pair<ll, ll>> cur;
vector<vector<bool>> b(16, vector<bool>(100, false));
unordered_map<ll, bool> dia1, dia2;
ll n, m, k;

inline void Try(ll i, ll j) {
	if (j == m) {
		i ++;
		j = 0;
	}
	if (i == n) {
		cnt.push_back(cur.size());
	} else {
		if (b[i][j] || dia1[i + j] || dia2[i - j]) {
			Try(i, j + 1);
		} else {
			b[i][j] = dia1[i + j] = dia2[i - j] = true;
			cur.push_back({i, j});
			Try(i, j + 1);
			cur.pop_back();
			b[i][j] = dia1[i + j] = dia2[i - j] = false;
			Try(i, j + 1);
		}
	}
}

inline void E() {
	cin >> n >> m >> k;
	while (k --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		b[x][y] = true;
		dia1[x + y] = true;
		dia2[x - y] = true;
	}
	Try(0, 0);
	sort(begin(cnt), end(cnt), greater<ll>());
	if (cnt.size()) {
		cout << cnt.front() << ' ';
		ll res = 0;
		for (ll i = 0; i < cnt.size() && cnt[i] == cnt[0]; i ++) {
			res ++;
		}
		cout << res;
	} else {
		cout << "0 1";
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