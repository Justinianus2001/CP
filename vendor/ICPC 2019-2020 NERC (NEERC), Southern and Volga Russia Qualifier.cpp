/*
	Name: ICPC 2019-2020 NERC (NEERC), Southern and Volga Russia Qualifier
	Copyright: 
	Author: Justinianus
	Date: 07/09/23 07:57
	Description: 
*/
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
	ll a1, a2, k1, k2, n; cin >> a1 >> a2 >> k1 >> k2 >> n;
	if (k1 < k2) {
		swap(a1, a2);
		swap(k1, k2);
	}
	cout << max(n - a1 * (k1 - 1) - a2 * (k2 - 1), 0LL) << ' ';
	swap(a1, a2);
	swap(k1, k2);
	ll x = 0;
	for (ll i = 0; i < a1; i ++) {
		n -= k1;
		if (n >= 0) {
			x ++;
		}
	}
	for (ll i = 0; i < a2; i ++) {
		n -= k2;
		if (n >= 0) {
			x ++;
		}
	}
	cout << x;
}

inline void B() {}

inline void C() {}

inline void D() {
	ll n, need = 0, sum = 0; cin >> n;
	string s; cin >> s;
	for (ll i = 0; i < n; i ++) {
		if (i << 1 < n) {
			if (s[i] == '?') {
				need ++;
			} else {
				sum += s[i] - '0';
			}
		} else {
			if (s[i] == '?') {
				need --;
			} else {
				sum -= s[i] - '0';
			}
		}
	}
	if (need < 0) {
		need = -need;
	} else {
		sum = -sum;
	}
	ll l = need / 2 * 9, r = (need + 1) / 2 * 9;
	cout << (sum >= l && sum <= r ? "Bicarp" : "Monocarp");
}

inline void E() {
	ll n, m, k, c = 0, l = 0; cin >> n >> m >> k;
	map<pair<ll, ll>, ll> mp;
	vector<ll> res(n);
	for (ll i = 1; i <= m; i ++) {
		ll x; cin >> x;
		mp[{-x, i}] = 1;
	}
	for (ll i = 0; i < n; i ++) {
		pair<ll, ll> q = begin(mp)->F;
		mp.erase(q);
		c = q.S == l ? c + 1 : 1;
		if (c > k) {
			if (!mp.size()) {
				return void(cout << -1);
			}
			pair<ll, ll> r = begin(mp)->F;
			mp.erase(r);
			mp[q] = c = 1;
			q = r;
		}
		l = res[i] = q.S;
		if (q.F + 1 < 0) {
			mp[{q.F + 1, q.S}] = 1;
		}
	}
	for (ll x: res) {
		cout << x << ' ';
	}
}

inline void F() {}

struct Query {
	string s;
	ll i;
};

struct Pos {
	ll x, y;
};

inline void G() {
	ll n; cin >> n;
	string s, t; cin >> s >> t;
	vector<Query> lst[2];
	for (ll i = 0; i < n; i ++) {
		if (s[i] != t[i]) {
			string x;
			x.push_back(s[i]);
			x.push_back(t[i]);
			lst[x != "ab"].push_back({x, i + 1});
		}
	}
	if (!((lst[0].size() + lst[1].size()) % 2)) {
		vector<Pos> res;
		for (ll i = 0; i + 1 < lst[0].size(); i += 2) {
			res.push_back({lst[0][i].i, lst[0][i + 1].i});
		}
		for (ll i = 0; i + 1 < lst[1].size(); i += 2) {
			res.push_back({lst[1][i].i, lst[1][i + 1].i});
		}
		if (lst[0].size() & 1) {
			res.push_back({lst[0].back().i, lst[0].back().i});
			res.push_back({lst[0].back().i, lst[1].back().i});
		}
		cout << res.size() << '\n';
		for (Pos p: res) {
			cout << p.x << ' ' << p.y << '\n';
		}
	} else {
		cout << -1;
	}
}

inline void H() {
	ll n, res = 1, idx = 1;
	cin >> n;
	vector<ll> a(n);
	unordered_map<ll, bool> mp;
	for (ll i = 0; i < n; i ++) {
		cin >> a[i];
		mp[a[i]] = true;
	}
	for (ll i = 0; i < n; i ++) {
		for (ll j = i + 1; j < n; j ++) {
			ll cal = 2, step = a[j] - a[i], s = a[j] + step;
			while (mp.count(s)) {
				cal ++;
				s += step;
			}
			res = max(res, cal);
		}
	}
	cout << res;
}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {
	ll n, k, mn = LLONG_MAX; cin >> n >> k;
	vector<Pos> lst;
	Pos res;
	for (ll i = 2; i; i --) {
		string s; cin >> s;
		s = ' ' + s;
		for (ll j = 1; j <= n; j ++) {
			if (s[j] == '1') {
				lst.push_back({i, j});
			}
		}
	}
	for (ll i = 1; i < 3; i ++) {
		for (ll j = 1; j <= n; j ++) {
			ll cal = 0;
			for (Pos p: lst) {
				if (p.x != i) {
					cal = max(cal, j + p.y + k);
				} else {
					cal = max(cal, abs(j - p.y));
				}
			}
			if (cal < mn) {
				mn = cal;
				res = {i, j};
			}
		}
	}
	cout << mn << '\n' << res.x << ' ' << res.y;
}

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
