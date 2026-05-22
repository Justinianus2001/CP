/*
	Name: Codeforces Round 688
	Copyright: 
	Author: Justinianus
	Date: 06/11/23 20:17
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
		ll n, m, res = 0; cin >> n >> m;
		map<ll, bool> mp;
		vector<ll> a(n), b(m);
		for (ll &x: a) {
			cin >> x;
			mp[x] = true;
		}
		for (ll &x: b) {
			cin >> x;
			res += mp[x];
		}
		cout << res << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, mn = LLONG_MAX, s = 0; cin >> n;
		vector<ll> a(n);
		for (ll i = 0; i < n; i ++) {
			cin >> a[i];
			if (i) {
				s += abs(a[i] - a[i - 1]);
			}
		}
		for (ll i = 2; i < n; i ++) {
			mn = min(mn, s - abs(a[i] - a[i - 1]) - abs(a[i - 1] - a[i - 2]) + abs(a[i] - a[i - 2]));
		}
		mn = min({mn, s - abs(a[0] - a[1]), s - abs(a[n - 1] - a[n - 2])});
		cout << mn << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<string> vs(n);
		vector<ll> col[2000][10], row[2000][10];
		for (ll i = 0; i < n; i ++) {
			cin >> vs[i];
			for (ll j = 0; j < n; j ++) {
				col[j][vs[i][j] - '0'].push_back(i);
				row[i][vs[i][j] - '0'].push_back(j);
			}
		}
		for (ll x = 0; x < 10; x ++) {
			ll res = 0;
			for (ll i = 0; i < n; i ++) {
				if (col[i][x].size() > 1) {
					res = max(res, (col[i][x].back() - col[i][x][0]) * max(i, n - i - 1));
				}
				if (row[i][x].size() > 1) {
					res = max(res, (row[i][x].back() - row[i][x][0]) * max(i, n - i - 1));
				}
			}
			for (ll i = 0; i < n; i ++) {
				for (ll j = i + 1; j < n; j ++) {
					if (col[i][x].size() && col[j][x].size()) {
						res = max({res, col[i][x].back() * (j - i), (n - col[i][x][0] - 1) * (j - i),
							col[j][x].back() * (j - i), (n - col[j][x][0] - 1) * (j - i)});
					}
					if (row[i][x].size() && row[j][x].size()) {
						res = max({res, row[i][x].back() * (j - i), (n - row[i][x][0] - 1) * (j - i),
							row[j][x].back() * (j - i), (n - row[j][x][0] - 1) * (j - i)});
					}
				}
			}
			cout << res << ' ';
		}
		cout << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll k; cin >> k;
		if (k & 1) {
			cout << "-1\n";
		} else {
			vector<ll> v;
			ll cur = 0, step, all;
			while (cur < k) {
				cur += 2, step = 2, all = 0;
				v.push_back(1);
				while (cur + all < k) {
					v.push_back(0);
					all += step;
					step <<= 1;
					if (cur + all <= k && cur + all + step > k) {
						cur += all;
						v[v.size() - 1] = 1;
						break;
					}
				}
			}
			if (v.size() > 2000) {
				cout << "-1\n";
			} else {
				cout << v.size() << '\n';
				for (ll x: v) {
					cout << x << ' ';
				}
				cout << '\n';
			}
		}
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0; cin >> n;
		vector<vector<ll>> edge(n);
		vector<bool> visited(n);
		for (ll i = 1; i < n; i ++) {
			ll x, y; cin >> x >> y;
			x --, y --;
			edge[x].push_back(y);
			edge[y].push_back(x);
		}
		queue<pair<ll, ll>> q;
		q.push({0, 0});
		while (q.size()) {
			pair<ll, ll> cur = q.front();
			q.pop();
			if (!visited[cur.F]) {
				visited[cur.F] = true;
				res = max(res, cur.S);
				for (ll next: edge[cur.F]) {
					q.push({next, cur.S + 1});
				}
			}
		}
		cout << res + (edge[0].size() > 1) << '\n';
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
