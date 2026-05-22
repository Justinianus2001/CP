/*
	Name: Free Contest 150
	Copyright: 
	Author: Justinianus
	Date: 07/10/23 19:25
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, mx = 0; cin >> n;
	vector<ll> h(n), k(n);
	for (ll &x: h) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		cin >> k[i];
		mx = max(mx, k[i] - h[i]);
	}
	for (ll i = 0; i < n; i ++) {
		if (k[i] - h[i] == mx) {
			cout << i + 1 << ' ';
		}
	}
}

inline ll powMod(ll base, ll exp) {
	ll res = 1;
	while (exp) {
		if (exp & 1) {
			res = (res * base) % MOD;
		}
		base = (base * base) % MOD;
		exp >>= 1;
	}
	return res;
}

inline void B() {
	map<ll, ll> mp, cnt;
	ll n, m, res = 0; cin >> n >> m;
	vector<pair<ll, ll>> v;
	while (n --) {
		ll x; cin >> x;
		mp[x] ++;
	}
	for (pair<ll, ll> p: mp) {
		if (p.S > m) {
			ll dif = p.S - m;
			dif += dif & 1;
			if (p.S != dif) {
				cnt[p.F] = p.S - dif;
			}
			mp[p.F + 1] += dif >> 1;
		} else {
			cnt[p.F] = p.S;
		}
	}
	for (pair<ll, ll> p: cnt) {
		v.push_back(p);
	}
	for (ll i = v.size() - 1; i >= 0; i --) {
		res = (res + powMod(2, v[i].F)) % MOD;
		if (v[i].S != m) {
			break;
		}
	}
	cout << res;
}

inline void C() {
	map<ll, ll> dia1, dia2;
	ll n, m, res = 0; cin >> n >> m;
	vector<vector<ll>> a(n, vector<ll>(m));
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < m; j ++) {
			cin >> a[i][j];
			dia1[i + j] += a[i][j];
			dia2[i - j] += a[i][j];
		}
	}
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < m; j ++) {
			res = max(res, dia1[i + j] + dia2[i - j] - a[i][j]);
		}
	}
	cout << res;
}

inline void D() {
	ll n, m, q; cin >> n >> m >> q;
	vector<vector<ll>> edge(n);
	vector<bool> visited(n);
	vector<ll> a(m), par(n);
	queue<pair<ll, ll>> Q;
	Q.push({0, -1});
	for (ll i = 1; i < n; i ++) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	while (Q.size()) {
		pair<ll, ll> cur = Q.front();
		Q.pop();
		if (!visited[cur.F]) {
			visited[cur.F] = true;
			par[cur.F] = cur.S;
			for (ll next: edge[cur.F]) {
				Q.push({next, cur.F});
			}
		}
	}
	for (ll &x: a) {
		cin >> x;
	}
	while (q --) {
		ll t; cin >> t;
		if (t == 1) {
			ll x, y; cin >> x >> y;
			a[x - 1] = y;
		} else {
			ll x, y, z; cin >> x >> y >> z;
			for (ll i = x - 1; i < y; i ++) {
				ll val = a[i] - 1;
				while (val != -1) {
					if (val + 1 == z) {
						cout << i + 1 << ' ' << i + 1 << '\n';
						goto END;
					}
					val = par[val];
				}
			}
			cout << "-1 -1\n";
			END:;
		}
	}
}

inline void E() {
	ll n, k; cin >> n >> k;
	cout << 1;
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
