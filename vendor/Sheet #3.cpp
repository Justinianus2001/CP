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
const string FNAME = "Z";
const ll MOD = 1e9 + 7;

inline void A() {
	ll n, res = 0; cin >> n;
	while (n --) {
		ll x; cin >> x;
		res += x;
	}
	cout << abs(res);
}

inline void B() {
	ll n, X; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
	}
	cin >> X;
	cout << ((find(begin(v), end(v), X) - begin(v) + 1) % (n + 1)) - 1;
}

inline void C() {
	ll n; cin >> n;
	while (n --) {
		ll x; cin >> x;
		if (x > 0) {
			x = 1;
		}
		if (x < 0) {
			x = 2;
		}
		cout << x << ' ';
	}
}

inline void D() {
	ll n; cin >> n;
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		if (x <= 10) {
			cout << "A[" << i << "] = " << x << '\n';
		}
	}
}

inline void E() {
	ll n, mn = LLONG_MAX; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
		mn = min(mn, x);
	}
	for (ll i = 0; i < n; i ++) {
		if (v[i] == mn) {
			cout << mn << ' ' << i + 1;
			return void();
		}
	}
}

inline void F() {
	ll n; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
	}
	reverse(begin(v), end(v));
	for (ll x: v) {
		cout << x << ' ';
	}
}

inline void G() {
	ll n; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
	}
	for (ll i = 0; i << 1 < n; i ++) {
		if (v[i] != v[n - i - 1]) {
			return void(cout << "NO");
		}
	}
	cout << "YES";
}

inline void H() {
	ll n; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
	}
	sort(begin(v), end(v));
	for (ll x: v) {
		cout << x << ' ';
	}
}

inline void I() {
	ll t; cin >> t;
	while (t --) {
		ll n, mn = LLONG_MAX; cin >> n;
		vector<ll> v(n);
		for (ll &x: v) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			for (ll j = i + 1; j < n; j ++) {
				mn = min(mn, v[i] + v[j] + j - i);
			}
		}
		cout << mn << '\n';
	}
}

inline void J() {
	ll n, mn = LLONG_MAX, cnt = 0; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
		mn = min(mn, x);
	}
	for (ll x: v) {
		cnt += mn == x;
	}
	cout << (cnt & 1 ? "Lucky" : "Unlucky");
}

inline void K() {
	string s;
	ll sum = 0; cin >> s >> s;
	for (char ch: s) {
		sum += ch - '0';
	}
	cout << sum;
}

inline void L() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> v(n);
		for (ll &x: v) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			ll mx = LLONG_MIN;
			for (ll j = i; j < n; j ++) {
				mx = max(mx, v[j]);
				cout << mx << ' ';
			}
		}
		cout << '\n';
	}
}

inline void M() {
	ll n, mn = LLONG_MAX, mx = LLONG_MIN; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
		mn = min(mn, x);
		mx = max(mx, x);
	}
	for (ll x: v) {
		if (x == mn) {
			x = mx;
		} else if (x == mx) {
			x = mn;
		}
		cout << x << ' ';
	}
}

inline void N() {
	ll a, b; cin >> a >> b;
	string s; cin >> s;
	for (ll i = 0; i < a; i ++) {
		if (!isdigit(s[i])) {
			return void(cout << "No");
		}
	}
	if (s[a] != '-') {
		return void(cout << "No");
	}
	for (ll i = a + 1; i < a + b + 1; i ++) {
		if (!isdigit(s[i])) {
			return void(cout << "No");
		}
	}
	cout << "Yes";
}

inline void O() {
	ll n, a = 0, b = 1; cin >> n;
	if (n -- == 1) {
		return void(cout << a);
	}
	while (-- n) {
		tie(a, b) = make_pair(b, a + b);
	}
	cout << b;
}

inline void P() {
	ll n, mx = LLONG_MAX; cin >> n;
	while (n --) {
		ll x, cnt = 0; cin >> x;
		while (!(x % 2)) {
			x >>= 1;
			cnt ++;
		}
		mx = min(mx, cnt);
	}
	cout << mx;
}

inline void Q() {
	ll t; cin >> t;
	while (t --) {
		ll n, cnt = 0; cin >> n;
		vector<ll> v(n);
		for (ll &x: v) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			ll prev = LLONG_MIN;
			for (ll j = i; j < n && v[j] >= prev; j ++) {
				prev = v[j];
				cnt ++;
			}
		}
		cout << cnt << '\n';
	}
}

inline void R() {
	ll n; cin >> n;
	vector<ll> a(n), b(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll &x: b) {
		cin >> x;
	}
	cout << (is_permutation(begin(a), end(a), begin(b)) ? "yes" : "no");
}

inline void S() {
	unordered_map<ll, bool> ump;
	ll n, m; cin >> n >> m;
	for (ll i = 0; i < n * m; i ++) {
		ll x; cin >> x;
		ump[x] = true;
	}
	cin >> n;
	cout << (ump[n] ? "will not take number" : "will take number");
}

inline void T() {
	ll n, l = 0, r = 0; cin >> n;
	vector<vector<ll>> a(n, vector<ll>(n));
	for (vector<ll> &v: a) {
		for (ll &x: v) {
			cin >> x;
		}
	}
	for (ll i = 0; i < n; i ++) {
		l += a[i][i];
		r += a[i][n - i - 1];
	}
	cout << abs(l - r);
}

inline void U() {
	ll n, m, j = 0; cin >> n >> m;
	vector<ll> a(n), b(m);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll &x: b) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		if (j < m && a[i] == b[j]) {
			j ++;
		}
	}
	cout << (j == m ? "YES" : "NO");
}

inline void V() {
	unordered_map<ll, ll> ump;
	ll n, m; cin >> n >> m;
	while (n --) {
		ll x; cin >> x;
		ump[x] ++;
	}
	for (ll i = 1; i <= m; i ++) {
		cout << ump[i] << '\n';
	}
}

inline void W() {
	ll n, m; cin >> n >> m;
	vector<vector<ll>> a(n, vector<ll>(m));
	for (vector<ll> &v: a) {
		for (ll &x: v) {
			cin >> x;
		}
	}
	for (ll i = 0; i < n; i ++) {
		for (ll j = m - 1; j >= 0; j --) {
			cout << a[i][j] << ' ';
		}
		cout << '\n';
	}
}

inline void X() {
	vector<pair<ll, ll>> moves = {{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};
	ll n, m, x, y; cin >> n >> m;
	vector<string> vs(n);
	for (string &s: vs) {
		cin >> s;
	}
	cin >> x >> y;
	x --;
	y --;
	for (pair<ll, ll> p: moves) {
		if (x + p.F >= 0 && x + p.S < n && y + p.S >= 0 && y + p.S < m && vs[x + p.F][y + p.S] == '.') {
			return void(cout << "no");
		}
	}
	cout << "yes";
}

inline void Y() {
	ll n, q; cin >> n >> q;
	vector<ll> pre(n + 1, 0LL);
	for (ll i = 1; i <= n; i ++) {
		ll x; cin >> x;
		pre[i] = pre[i - 1] + x;
	}
	while (q --) {
		ll l, r; cin >> l >> r;
		cout << pre[r] - pre[l - 1] << '\n';
	}
}

inline void Z() {
	unordered_map<ll, bool> ump;
	ll n, q; cin >> n >> q;
	while (n --) {
		ll x; cin >> x;
		ump[x] = true;
	}
	while (q --) {
		ll x; cin >> x;
		cout << (ump[x] ? "found" : "not found") << '\n';
	}
}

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