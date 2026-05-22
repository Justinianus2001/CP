/*
	Name: Educational Codeforces Round 78
	Copyright: 
	Author: Justinianus
	Date: 10/11/23 20:04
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		string a, b; cin >> a >> b;
		bool ok = false;
		vector<ll> v(200), cur(200);
		for (char ch: a) {
			v[ch] ++;
		}
		for (ll i = 0, j = 0; i < b.length(); i ++, j = max(i, j)) {
			while (j < b.length() && cur[b[j]] < v[b[j]]) {
				cur[b[j ++]] ++;
			}
			if (j - i == a.length()) {
				ok = true;
				break;
			}
			if (i != j) {
				cur[b[i]] --;
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll a, b; cin >> a >> b;
		if (a == b) {
			cout << "0\n";
		} else {
			ll dif = abs(a - b), s = 0;
			for (ll i = 1; ; i ++) {
				s += i;
				if (s >= dif && s % 2 == dif % 2) {
					cout << i << '\n';
					break;
				}
			}
		}
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, s = 0, curS = 0, res; cin >> n;
		vector<ll> a(n << 1), l[3], r[3];
		map<ll, ll> mp;
		for (ll &x: a) {
			cin >> x;
			s += x == 1 ? 1 : -1;
		}
		if (!s) {
			cout << "0\n";
		} else {
			mp[0] = n - 1;
			for (ll i = n; i < n << 1; i ++) {
				curS += a[i] == 1 ? 1 : -1;
				if (!mp.count(curS)) {
					mp[curS] = i;
				}
			}
			curS = 0, res = n << 1;
			if (mp.count(s - curS)) {
				res = min(res, mp[s - curS] - n + 1);
			}
			for (ll i = n - 1; i >= 0; i --) {
				curS += a[i] == 1 ? 1 : -1;
				if (mp.count(s - curS)) {
					res = min(res, mp[s - curS] - i + 1);
				}
			}
			cout << res << '\n';
		}
	}
}

inline void D() {
	ll n; cin >> n;
	
}

inline void E() {
	ll n, idx = 1; cin >> n;
	vector<vector<ll>> edge(n);
	vector<pair<ll, ll>> vp(n);
	vector<bool> visited(n);
	for (ll i = 1; i < n; i ++) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	function<void(ll)> bfs = [&] (ll start) {
		stack<ll> q;
		q.push(start);
		while (q.size()) {
			ll cur = q.top();
			q.pop();
			if (!visited[cur]) {
				visited[cur] = true;
				for (ll next: edge[cur]) {
					if (!visited[next]) {
						q.push(next);
						vp[next].F = ++idx;
					}
				}
				vp[cur].S = ++idx;
			}
		}
	};
	vp[0].F = 1;
	bfs(0);
	for (pair<ll, ll> p: vp) {
		// if (!p.F) {
			// cout << ++idx << ' ' << ++idx << '\n';
		// } else {
			cout << p.F << ' ' << p.S << '\n';
		// }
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
