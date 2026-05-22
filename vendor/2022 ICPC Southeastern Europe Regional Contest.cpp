/*
	Name: 2022 ICPC Southeastern Europe Regional Contest
	Copyright: 
	Author: Justinianus
	Date: 09/08/23 08:09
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
const string FNAME = "I";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	string s, t; cin >> s >> t;
	vector<vector<ll>> lst(200);
	ll res = 1, pos = -1;
	for (ll i = 0; i < s.length(); i ++) {
		lst[s[i]].push_back(i);
	}
	for (char ch: t) {
		auto it = lower_bound(begin(lst[ch]), end(lst[ch]), pos + 1);
		if (it == end(lst[ch])) {
			res ++;
			it = lower_bound(begin(lst[ch]), end(lst[ch]), 0);
		}
		pos = *it;
	}
	cout << res;
}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {
	ll n, res = 0; cin >> n;
	priority_queue<array<ll, 3>> pq;
	vector<vector<ll>> v(n + 1, vector<ll>(n + 1));
	vector<pair<ll, ll>> lst;
	vector<bool> live(n + 1, true);
	for (ll i = 1; i <= n; i ++) {
		for (ll j = 1; j <= n; j ++) {
			cin >> v[i][j];
			if (i < j) pq.push({v[i][j], i, j});
		}
	}
	while (pq.size()) {
		array<ll, 3> cur = pq.top();
		pq.pop();
		if (!live[cur[1]] || !live[cur[2]]) continue;
		res += cur[0];
		for (ll i = 1; i <= n; i ++) {
			v[cur[1]][i] = max(v[cur[1]][i], v[cur[2]][i]);
			v[i][cur[1]] = max(v[i][cur[1]], v[i][cur[2]]);
			if (cur[1] < i) pq.push({v[cur[1]][i], cur[1], i});
			else if (i < cur[1]) pq.push({v[i][cur[1]], i, cur[1]});
		}
		lst.push_back({cur[1], cur[2]});
		live[cur[2]] = false;
	}
	cout << res << '\n';
	for (pair<ll, ll> p: lst) {
		cout << p.F << ' ' << p.S << '\n';
	}
}

inline void G() {
//	ll n, mx; cin >> n;
//	vector<ll> x(n), r(n), s(n);
//	for (ll &X: x) {
//		cin >> X;
//	}
//	for (ll &X: r) {
//		cin >> X;
//	}
//	sort(begin(r), end(r));
//	mx = r.back();
//	for (ll i = 1; i < n; i ++) {
//		s[i] = x[i] - x[i - 1] - s[i - 1];
//	}
//	
}

inline void H() {
	ll n; cin >> n;
	vector<ll> p(n);
	vector<pair<ll, ll>> res;
	stack<ll> r[3];
	for (ll &x: p) {
		cin >> x;
		r[0].push(x);
	}
	function<void(ll, ll)> move = [&] (ll i, ll j) {
		res.push_back({i + 1, j + 1});
		r[j].push(r[i].top());
		r[i].pop();
	};
	while (r[0].size()) {
		ll x = r[0].top(), cnt = 0;
		move(0, 1);
		while (r[2].size() && r[2].top() < x) {
			move(2, 0);
			cnt ++;
		}
		move(1, 2);
		while (cnt --) {
			move(0, 2);
		}
	}
	cout << res.size() << '\n';
	for (pair<ll, ll> p: res) {
		cout << p.F << ' ' << p.S << '\n';
	}
}

inline void I() {
	ll n, L = 0, R = 0; cin >> n;
	vector<ll> a(n), b;
	for (ll &x: a) {
		cin >> x;
	}
	b = a;
	for (ll i = 0; i < n; i ++) {
		if (a[i]) {
			if (i + 1 == n) {
				L += a[i];
			} else {
				ll x = max(a[i], a[i + 1]);
				L += x;
				a[i] = max(a[i] - x, 0LL);
				a[i + 1] = max(a[i + 1] - x, 0LL);
			}
		}
	}
	for (ll i = n - 1; i >= 0; i --) {
		if (b[i]) {
			if (!i) {
				R += b[i];
			} else {
				ll x = max(b[i], b[i - 1]);
				R += x;
				b[i] = max(b[i] - x, 0LL);
				b[i - 1] = max(b[i - 1] - x, 0LL);
			}
		}
	}
	cout << min(L, R);
}

inline void J() {}

inline void K() {}

inline void L() {}

inline void M() {}

inline void N() {
	ll n, m; cin >> n >> m;
	vector<ll> s(n);
	for (ll &x: s) {
		cin >> x;
	}
	for (ll i = 1; i < n; i ++) {
		s[i] = max(s[i], s[i - 1] - m);
	}
	for (ll i = n - 2; i >= 0; i --) {
		s[i] = max(s[i], s[i + 1] - m);
	}
	for (ll x: s) {
		cout << x << ' ';
	}
}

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
