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
const string FNAME = "B";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline ll val(string s) {
	ll a, b;
	if (isdigit(s[0])) {
		a = s[0] - '0';
	} else {
		a = s[0] - 'A' + 10;
	}
	if (isdigit(s[1])) {
		b = s[1] - '0';
	} else {
		b = s[1] - 'A' + 10;
	}
	return a * 16 + b;
}

inline ll dif(ll x, ll y) {
	return abs(x - y);
	if (x <= y) {
		return y - x;
	} else {
		return 256 - x + y;
	}
}

struct color{
	ll a, b, c;
};

inline void A() {
	ll n, mx = 0; cin >> n;
	vector<color> vc1(n), vc2(n);
	map<pair<ll, pair<ll, ll>>, ll> mp;
//	map<ll, ll> alo;
	for (ll i = 0; i < n; i ++) {
		string s; cin >> s;
		color co;
		co.a = val(s.substr(1, 2));
		co.b = val(s.substr(3, 2));
		co.c = val(s.substr(5, 2));
		vc1[i] = co;
	}
	for (ll i = 0; i < n; i ++) {
		string s; cin >> s;
		color co;
		co.a = val(s.substr(1, 2));
		co.b = val(s.substr(3, 2));
		co.c = val(s.substr(5, 2));
		vc2[i] = co;
	}
	for (ll i = 0; i < n; i ++) {
		color co;
		mp[{dif(vc1[i].a, vc2[i].a), {dif(vc1[i].b, vc2[i].b), dif(vc1[i].c, vc2[i].c)}}] ++;
//		alo[dif(vc1[i].a, vc2[i].a) + dif(vc1[i].b, vc2[i].b) + dif(vc1[i].c, vc2[i].c)] ++;
	}
	for (pair<pair<ll, pair<ll, ll>>, ll> p: mp) {
//	for (pair<ll, ll> p: alo) {
		mx = max(mx, p.S);
	}
	lf per = ceil((lf)mx / n * 10000) / 100;
	cout << fixed << setprecision(2) << per << '%';
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		lf n, m, x; cin >> n >> m >> x;
		lf a = x * sin(60 * (PI / 180.0)), b = sqrt(x * x - a * a) * 2 + x;
		lf w = ceil(n / (a * 2)), len = 0;
		ll res = 0;
		for (ll i = 1; len < m; i ++) {
			if (i & 1) {
				len += x;
				res += w;
			} else {
				len += b;
				res += w + 1;
			}
			if (len + b >= m) {
				lf A = a * 2 * w - n, B = m - len;
				lf angle = atan2(A, B) * 180 / PI;
				res += w + (angle <= 30);
				break;
			}
		}
		cout << res << '\n';
	}
}

struct point {
	ll x, y;
};

inline void C() {
	ll n, m, res = LLONG_MAX, mnX = LLONG_MAX, mxX = LLONG_MIN, mnY = LLONG_MAX, mxY = LLONG_MIN; cin >> n;
	vector<point> ban(n);
	for (point &p: ban) {
		cin >> p.x >> p.y;
	}
	cin >> m;
	vector<point> ball(m);
	for (point &p: ball) {
		cin >> p.x >> p.y;
		mnX = min(mnX, p.x);
		mxX = max(mnX, p.x);
		mnY = min(mnY, p.y);
		mxY = max(mnY, p.y);
	}
	if (n > 1) {
		cout << -1;
	} else {
		for (ll i = 0; i < m; i ++) {
			ll val = 0;
			for (ll j = 0; j < m; j ++) {
				if (n == 1 && ((ball[i].x == ball[j].x && ban[0].x == ball[j].x && ban[0].y > min(ball[i].y, ball[j].y) && ban[0].y < max(ball[i].y, ball[j].y))
				|| (ball[i].y == ball[j].y && ban[0].y == ball[j].y && ban[0].x > min(ball[i].x, ball[j].x) && ban[0].x < max(ball[i].x, ball[j].x)))) {
					val += 2;
				}
				val += abs(ball[i].x - ball[j].x) + abs(ball[i].y - ball[j].y);
			}
			res = min(res, val);
		}
		if (m <= 100 && !n) {
			for (ll i = 0; i <= 2000; i ++) {
				for (ll j = 0; j <= 2000; j ++) {
					ll val = 0;
					for (point p: ball) {
						val += abs(p.x - i) + abs(p.y - j);
					}
					res = min(res, val);
				}
			}
			for (ll i = mnX; i <= mxX; i ++) {
				for (ll j = mnY; j <= mxY; j ++) {
					ll val = 0;
					for (point p: ball) {
						val += abs(p.x - i) + abs(p.y - j);
					}
					res = min(res, val);
				}
			}
		}
		cout << res;
	}
}

inline void D() {
	ll n, w1, w2, res = LLONG_MIN; cin >> n >> w1 >> w2;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	vector<vector<ll>> dp(n, vector<ll>(5));
	vector<ll> pre1(n, LLONG_MIN), pre2(n, LLONG_MIN), pre3(n, LLONG_MIN), pre4(n, LLONG_MIN), pre5(n, LLONG_MIN);
	for (ll i = 0; i < n; i ++) {
		dp[i][0] = a[i] * w1;
		pre1[i] = i == 0 ? dp[i][0] : max(pre1[i - 1], dp[i][0]);
		if (i > 0) {
			dp[i][1] = pre1[i - 1] + a[i] * w2;
			pre2[i] = i == 1 ? dp[i][1] : max(pre2[i - 1], dp[i][1]);
		}
		if (i > 1) {
			dp[i][2] = pre2[i - 1] + a[i];
			pre3[i] = i == 2 ? dp[i][2] : max(pre3[i - 1], dp[i][2]);
		}
		if (i > 2) {
			dp[i][3] = pre3[i - 1] + a[i] * w2;
			pre4[i] = i == 3 ? dp[i][3] : max(pre4[i - 1], dp[i][3]);
		}
		if (i > 3) {
			dp[i][4] = pre4[i - 1] + a[i] * w1;
			pre5[i] = i == 4 ? dp[i][4] : max(pre5[i - 1], dp[i][4]);
		}
		res = max(res, dp[i][4]);
	}
	cout << max(res, 0LL);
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