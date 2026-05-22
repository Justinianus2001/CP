/*
	Name: K47 - for newbie - round 1
	Copyright: 
	Author: Justinianus
	Date: 21/09/23 14:42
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
const string FNAME = "S";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, res = LLONG_MAX; cin >> n;
	vector<ll> r(n);
	for (ll &x: r) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		ll cur = 0, step = 1;
		for (ll j = i + 1; j < n; j ++) {
			cur += r[j] * step ++;
		}
		for (ll j = 0; j < i; j ++) {
			cur += r[j] * step ++;
		}
		res = min(res, cur);
	}
	cout << res;
}

inline void B() {
	vector<pair<ll, ll>> v(3);
	for (pair<ll, ll> &p: v) {
		cin >> p.F >> p.S;
	}
	for (ll i = 0; i < 100; i ++) {
		ll x = i % 3, y = (x + 1) % 3, mn = min(v[y].F - v[y].S, v[x].S);
		v[x].S -= mn;
		v[y].S += mn;
	}
	for (pair<ll, ll> p: v) {
		cout << p.S << '\n';
	}
}

inline void C() {
	ll n, m, k; cin >> n >> m >> k;
	vector<string> vs(n);
	for (string &s: vs) {
		cin >> s;
	}
	for (ll i = 0; i < n * k; i ++) {
		for (ll j = 0; j < m * k; j ++) {
			cout << vs[i / k][j / k];
		}
		cout << '\n';
	}
}

inline void D() {
	string s; cin >> s;
	ll val = 1;
	for (char ch: s) {
		if (ch == 'L') {
			val ++;
			if (val > 8) {
				val -= 8;
			}
		} else {
			val --;
			if (val < 1) {
				val += 8;
			}
		}
	}
	for (ll i = val; i <= 8; i ++) {
		cout << i;
	}
	for (ll i = 1; i < val; i ++) {
		cout << i;
	}
}

inline void E() {
	ll n, res = 0, step = 1; cin >> n;
	while (n) {
		ll mn = min(step, n);
		res = (res / step + mn) * step ++;
		n -= mn;
	}
	cout << res;
}

inline void F() {
	ll n, res = 0; cin >> n;
	vector<ll> dp(n);
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		if (i > 1) {
			dp[i] = max(dp[i], dp[i - 2]);
		}
		if (i > 2) {
			dp[i] = max(dp[i], dp[i - 3]);
		}
		dp[i] += x;
		res = max(res, dp[i]);
	}
	cout << res;
}

inline void G() {
	ll n, res = 0; cin >> n;
	for (ll i = 5; i <= n; i *= 5) {
		res += n / i;
	}
	cout << res;
}

inline void H() {
	ll n; cin >> n;
	while (n --) {
		string s; cin >> s;
		map<char, ll> mp;
		function<ll(ll, ll)> getCnt = [&] (ll x, ll cnt) {
			ll ans = 0;
			for (ll i = cnt; i <= x; i *= cnt) {
				ans += x / i;
			}
			return ans;
		};
		for (char ch: s) {
			mp[ch] ++;
		}
		ll cnt2 = getCnt(s.length(), 2), cnt5 = getCnt(s.length(), 5);
		for (char ch = 'A'; ch <= 'Z'; ch ++) {
			cnt2 -= getCnt(mp[ch], 2);
			cnt5 -= getCnt(mp[ch], 5);
		}
		cout << min(cnt2, cnt5) << '\n';
	}
}

inline void I() {
	ll n; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a));
	for (ll i = 0; i < n; i ++) {
		if ((!i || a[i] != a[i - 1]) + (i + 1 == n || a[i] != a[i + 1]) == 2) {
			return void(cout << a[i]);
		}
	}
}

inline void J() {
	ll n, res = 1, base = 2; cin >> n;
	while (n) {
		if (n & 1) {
			res = res * base % MOD;
		}
		base = base * base % MOD;
		n >>= 1;
	}
	cout << res;
}

inline void K() {
	ll t; cin >> t;
	for (ll T = 1; T <= t; T ++) {
		ll a, b, c; cin >> a >> b >> c;
		cout << "Case " << T << ": " << (!(c % __gcd(a, b)) ? "Yes" : "No") << '\n';
	}
}

struct point {
	ll x, y;
};

inline void L() {
	ll n, mx = 0; cin >> n;
	vector<point> vp(n);
	for (point &p: vp) {
		cin >> p.x;
	}
	for (ll i = 0; i < n; i ++) {
		cin >> vp[i].y;
		for (ll j = 0; j < i; j ++) {
			mx = max(mx, (vp[i].x - vp[j].x) * (vp[i].x - vp[j].x) + (vp[i].y - vp[j].y) * (vp[i].y - vp[j].y));
		}
	}
	cout << mx;
}

inline void M() {
	ll x, y, X, prev, res = 0; cin >> x >> y;
	prev = x;
	for (ll i = 1, step = 1; ; i <<= 1, step = !step) {
		if (step) {
			X = min(x + i, 1000LL);
		} else {
			X = max(x - i, 0LL);
		}
		res += abs(prev - X);
		prev = X;
		if (min(x, X) <= y && max(x, X) >= y) {
			res -= abs(X - y);
			break;
		}
	}
	cout << res;
}

inline void N() {
	unordered_map<lf, ll> mx;
	ll n, m, res = 0; cin >> n >> m;
	lf cur = 0;
	while (n --) {
		ll x, y; cin >> x >> y;
		while (x > 0) {
			mx[cur] = y;
			x -= 0.5;
			cur += 0.5;
		}
	}
	cur = 0;
	while (m --) {
		ll x, y; cin >> x >> y;
		while (x > 0) {
			res = max(res, y - mx[cur]);
			x -= 0.5;
			cur += 0.5;
		}
	}
	cout << res;
}

inline void O() {
	string s; cin >> s;
	ll cur = 0, res = 0;
	for (ll i = 0; i < s.length(); i ++) {
		if (!i || s[i] == s[i - 1]) {
			cur ++;
		} else {
			cur = 1;
		}
		res = max(res, cur);
	}
	cout << res;
}

inline void P() {
	ll n, k, res = 0; cin >> n >> k;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a));
	for (ll i = 0; i < n; i ++) {
		res = max(res, upper_bound(begin(a), end(a), a[i] + k) - begin(a) - i);
	}
	cout << res;
}

struct times {
	ll cnt, i;
};

inline void Q() {
	ll n, x, idx = 0; cin >> n >> x;
	unordered_map<ll, times> ump;
	while (n --) {
		cin >> x;
		if (ump.count(x)) {
			ump[x].cnt ++;
		} else {
			ump[x] = {1, idx ++};
		}
	}
	vector<pair<ll, times>> vp(begin(ump), end(ump));
	sort(begin(vp), end(vp), [] (pair<ll, times> l, pair<ll, times> r) {
		return l.S.cnt > r.S.cnt || (l.S.cnt == r.S.cnt && l.S.i < r.S.i);
	});
	for (pair<ll, times> p: vp) {
		while (p.S.cnt --) {
			cout << p.F << ' ';
		}
	}
}

inline string dec2Bin(ll num) {
	if (num < 0) {
		return '1' + dec2Bin(LLONG_MAX ^ (-num - 1));
	}
	string res;
	do {
		res += (num % 2) + '0';
		num >>= 1;
	} while (num);
	reverse(begin(res), end(res));
	return res;
}

inline vector<string> grayCode(ll length) {
	vector<string> res;
	for (ll num = 0; num < 1LL << length; num ++) {
		res.push_back(string(length - (ll)log2(num + !num) - 1, '0') + dec2Bin(num ^ (num >> 1)));
	}
	return res;
}

inline void R() {
	ll n; cin >> n;
	for (string s: grayCode(n)) {
		cout << s << '\n';
	}
}

inline void S() {
	ll k; cin >> k;
	vector<ll> a(6), sign(5);
	bool ok = false;
	for (ll &x: a) {
		cin >> x;
	}
	function<void(ll, lf)> Try = [&] (ll idx, lf cur) {
		if (idx == 5) {
			if (fabs(cur - k) < EPS) {
				ok = true;
				for (ll x: sign) {
					cout << (!x ? '+' : x == 1 ? '-' : x == 2 ? '*' : '/') << ' ';
				}
				cout << '\n';
			}
		} else {
			for (ll i = 0; i < 4; i ++) {
				sign[idx] = i;
				if (!i) {
					Try(idx + 1, cur + a[idx + 1]);
				} else if (i == 1) {
					Try(idx + 1, cur - a[idx + 1]);
				} else if (i == 2) {
					Try(idx + 1, cur * a[idx + 1]);
				} else {
					Try(idx + 1, cur / a[idx + 1]);
				}
				sign[idx] = 0;
			}
		}
	};
	Try(0, a[0]);
	if (!ok) {
		cout << "No config";
	}
}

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