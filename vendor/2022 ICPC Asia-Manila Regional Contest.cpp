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
typedef long long ll;
typedef double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "J";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

struct job {
	ll easy, hard, id;
};

inline void H() {
	ll n, x; cin >> n >> x;
	string s = string(n, '0');
	vector<job> vp(n);
	for (job &j: vp) {
		cin >> j.easy;
	}
	for (ll i = 0; i < n; i ++) {
		vp[i].id = i;
		cin >> vp[i].hard;
	}
	sort(begin(vp), end(vp), [] (job l, job r) {
		return l.easy < r.easy;
	});
	set<pair<ll, ll>> qa, qb, qc;
	ll cur = 0, pos = -1;
	for (ll i = 0; i < n; i ++) {
		if (cur + vp[i].easy > x) {
			break;
		}
		cur += vp[i].easy;
		s[vp[i].id] = '1';
		pos = i;
		qa.insert({vp[i].easy, i});
		qc.insert({vp[i].hard - vp[i].easy, i});
	}
	for (ll i = pos + 1; i < n; i ++) {
		qb.insert({vp[i].hard, i});
	}
	for (ll i = 0; i <= pos; i ++) {
		if (!qa.size()) {
			break;
		}
		auto c = *begin(qc), a = *rbegin(qa), b = qb.size() ? *begin(qb) : make_pair(LLONG_MAX, 0LL);
		if (cur + min(c.F, b.F - a.F) > x) {
			break;
		}
		cur += min(c.F, b.F - a.F);
		if (c.F < b.F - a.F) {
			s[vp[c.S].id] = '2';
			qa.erase({vp[c.S].easy, c.S});
			qc.erase(c);
		} else {
			s[vp[a.S].id] = '0';
			s[vp[b.S].id] = '2';
			qc.erase({vp[a.S].hard - vp[a.S].easy, a.S});
			qa.erase(a);
			qb.erase(b);
		}
	}
	cout << s;
}

inline void I() {}

inline void J() {
	ll r, c; cin >> r >> c;
	vector<string> s(r);
	vector<pair<ll, ll>> x, y;
	for (ll i = 0; i < r; i ++) {
		cin >> s[i];
		for (ll j = 0; j < c; j ++) {
			if (s[i][j] == '#') {
				x.push_back({i, j});
				y.push_back({j, i});
			}
		}
	}
	sort(begin(x), end(x));
	sort(begin(y), end(y));
	for (ll i = x[0].F; i <= x[1].F; i ++) {
		s[i][x[0].S] = '#';
	}
	for (ll i = x[1].F; i <= x[2].F; i ++) {
		s[i][x[2].S] = '#';
	}
	for (ll i = y[0].F; i <= y[1].F; i ++) {
		s[x[1].F][i] = '#';
	}
	for (ll i = y[1].F; i <= y[2].F; i ++) {
		s[x[1].F][i] = '#';
	}
	for (string S: s) {
		cout << S << '\n';
	}
}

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