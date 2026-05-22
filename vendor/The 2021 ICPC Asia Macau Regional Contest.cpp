/*
	Name: The 2021 ICPC Asia Macau Regional Contest
	Copyright: 
	Author: Justinianus
	Date: 21/10/23 08:22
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
	ll t; cin >> t;
	while (t --) {
		ll n, up = 0, down = 0; cin >> n;
		vector<ll> a(n * n);
		for (ll i = 0; i < n; i ++) {
			if (!(i % 2)) {
				for (ll j = 0; j < n; j ++) {
					cin >> a[i * n + j];
				}
			} else {
				for (ll j = n - 1; j >= 0; j --) {
					cin >> a[i * n + j];
				}
			}
		}
		for (ll i = 1; i < n * n; i ++) {
			up += a[i] > a[i - 1];
			down += a[i] < a[i - 1];
		}
		if (up < down) {
			for (ll i = 0; i < n * n; i ++) {
				cout << a[i];
				if (i + 1 != n * n) {
					cout << ' ';
				}
			}
		} else {
			for (ll i = n * n - 1; i >= 0; i --) {
				cout << a[i];
				if (i) {
					cout << ' ';
				}
			}
		}
		if (t) {
			cout << '\n';
		}
	}
}

inline void B() {}

inline void C() {}

struct Edge {
	ll x, y, z;
};

inline void D() {
	ll n = 100;
	vector<vector<pair<ll, ll>>> edge(n);
	vector<Edge> res;
	for (int i = 0; i + 1 < n; i++) {
		edge[i].push_back({i + 1, i + 1});
		edge[i + 1].push_back({i, i + 1});
		res.push_back({i + 1, i + 2, i + 1});

		if (i % 3 == 1) {
			if (i + 3 < n) {
				edge[i].push_back({i + 3, 1000000});
				edge[i + 3].push_back({i, 1000000});
				res.push_back({i + 1, i + 4, 1000000});
			}

			if (i + 2 < n) {
				edge[i].push_back({i + 2, 10000});
				edge[i + 2].push_back({i, 10000});
				res.push_back({i + 1, i + 3, 10000});
			}
		}

		if (i + 10 < n) {
			edge[n - 1].push_back({i, i + 1});
			edge[i].push_back({n - 1, i + 1});
			res.push_back({i + 1, n, i + 1});
		}
	}
	cout << n << ' ' << res.size() << '\n';
	for (Edge e: res) {
		cout << e.x << ' ' << e.y << ' ' << e.z << '\n';
	}

	function<ll(ll)> dijkstra = [&] (ll start) {
		priority_queue<pair<ll, ll>> pq;
		vector<ll> dist(n, INT_MAX);
		vector<bool> vis(n, false);
		ll cnt = 0;
		dist[start] = 0;
		vis[start] = true;
		pq.push({0, start});
		while (pq.size()) {
			ll cur = -pq.top().S;
			pq.pop();
			vis[cur] = false;
			cnt ++;
			for (pair<ll, ll> p: edge[cur]) {
				ll d = dist[cur] + p.S;
				if (dist[p.F] > d) {
					dist[p.F] = d;
					if (!vis[p.F]) {
						pq.push({d, -p.F});
						vis[p.F] = true;
					}
				}
			}
		}
		return cnt;
	};
//	cout << dijkstra(0);
}

inline void E() {}

inline void F() {
	ll n; cin >> n;
	vector<ll> a(n);
	priority_queue<pair<ll, ll>> pq;
	for (ll i = 0; i < n; i ++) {
		cin >> a[i];
		pq.push({a[i], i});
	}
	for (ll i = 0; i < n; i ++) {
		ll cur = pq.top().S;
		pq.pop();
		if (a[cur] < n - 1) {
			for (ll j = 0; j < n; j ++) {
				cout << a[j];
				if (j + 1 != n) {
					cout << ' ';
				}
			}
			return;
		}
		ll val = a[cur] / (n - 1);
		a[cur] %= n - 1;
		for (ll j = 0; j < n; j ++) {
			if (cur != j) {
				a[j] += val;
			}
		}
		pq.push({a[cur], cur});
	}
	cout << "Recurrent";
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n, k, res = 0; cin >> n >> k;
		vector<ll> pos(n + 1);
		ll l = 0, r = k - 1;
		for (ll i = 0; i < n; i ++) {
			ll x; cin >> x;
			pos[x] = i;
		}
		for (ll i = 1; i <= n; i ++) {
			if (l <= r) {
				if (pos[i] < l || pos[i] > r) {
					ll L = l - pos[i], R = pos[i] - r;
				}
			} else {
				if (pos[i] < l && pos[i] > r) {
					
				}
			}
		}
	}
}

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
