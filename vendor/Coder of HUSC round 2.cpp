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
const string FNAME = "A";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, res = 0; cin >> n;
	map<pair<ll, ll>, bool> ump;
	vector<ll> p(n);
	for (ll &x: p) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		ll mn = INT_MAX, pos;
		for (ll j = 0; j < n; j ++) {
			if (i != j) {
				ll val = min(p[i] % p[j], p[j] % p[i]);
				if (val < mn) {
					mn = val;
					pos = j;
				}
			}
		}
		if (!ump[{i, pos}]) {
			res += mn;
		}
		ump[{i, pos}] = ump[{pos, i}] = true;
	}
	cout << res;
}

inline void B() {
	ll r; cin >> r;
	cout << "1 " << r;
}

inline void C() {
	ll n, mn = INT_MAX, mx = INT_MIN, res = 0; cin >> n;
	map<pair<ll, ll>, ll> ump;
	vector<ll> a;
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		if (x > -10 || x == -24) {
			a.push_back(x);
			mn = min(mn, x);
			mx = max(mx, x);
		}
	}
	for (ll i = 0; i < a.size(); i ++) {
		for (ll j = a[i] - mx; j <= a[i] - mn; j ++) {
			res = max(res, ump[{a[i] - j, j}] + 1);
		}
		for (ll j = mn - a[i]; j <= mx - a[i]; j ++) {
			ump[{a[i], j}] = ump[{a[i] - j, j}] + 1;
		}
	}
	cout << res;
}

inline void D() {
	ll n, k, l; cin >> n >> k >> l;
	vector<pair<ll, ll>> val(n);
	map<pair<ll, ll>, ll> ump;
	vector<vector<ll>> walk(n), rail(n);
	while (k --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		walk[x].push_back(y);
		walk[y].push_back(x);
	}
	while (l --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		rail[x].push_back(y);
		rail[y].push_back(x);
	}
	vector<bool> visited1(n), visited2(n);
	ll idx1 = 1, idx2 = 1;
	for (ll i = 0; i < n; i ++) {
		if (!visited1[i]) {
			queue<ll> q;
			q.push(i);
			while (q.size()) {
				ll cur = q.front();
				q.pop();
				if (!visited1[cur]) {
					visited1[cur] = true;
					val[cur].F = idx1;
					for (ll next: walk[cur]) {
						q.push(next);
					}
				}
			}
			idx1 ++;
		}
		if (!visited2[i]) {
			queue<ll> q;
			q.push(i);
			while (q.size()) {
				ll cur = q.front();
				q.pop();
				if (!visited2[cur]) {
					visited2[cur] = true;
					val[cur].S = idx2;
					for (ll next: rail[cur]) {
						q.push(next);
					}
				}
			}
			idx2 ++;
		}
		ump[val[i]] ++;
	}
	for (ll i = 0; i < n; i ++) {
		cout << ump[val[i]] << ' ';
	}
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
//	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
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