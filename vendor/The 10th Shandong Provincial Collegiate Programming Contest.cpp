/*
	Name: The 10th Shandong Provincial Collegiate Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 22/08/23 08:28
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
const string FNAME = "L";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll y1, m1, d1, y2, m2, d2;
		string s; cin >> y1 >> m1 >> d1 >> s >> y2 >> m2 >> d2;
		m1 += (y1 - 1) * 12, d1 += (m1 - 1) * 30;
		m2 += (y2 - 1) * 12, d2 += (m2 - 1) * 30;
		ll idx = 0;
		if (s == "Tuesday") {
			idx = 1;
		} else if (s == "Wednesday") {
			idx = 2;
		} else if (s == "Thursday") {
			idx = 3;
		} else if (s == "Friday") {
			idx = 4;
		}
		ll x = (d2 - d1) % 5;
		idx = (idx + x + 10) % 5;
		if (!idx) {
			cout << "Monday\n";
		} else if (idx == 1) {
			cout << "Tuesday\n";
		} else if (idx == 2) {
			cout << "Wednesday\n";
		} else if (idx == 3) {
			cout << "Thursday\n";
		} else {
			cout << "Friday\n";
		}
	}
}

inline void B() {}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		map<char, pair<ll, ll>> moves = {{'L', {-1, 0}}, {'R', {1, 0}}, {'U', {0, 1}}, {'D', {0, -1}}};
		ll n, k, x = 0, y = 0, mx = 0; cin >> n >> k;
		string s; cin >> s;
		for (char ch: s) {
			x += moves[ch].F;
			y += moves[ch].S;
			mx = max(mx, abs(x) + abs(y));
		}
		x *= k - 1, y *= k - 1;
		for (char ch: s) {
			x += moves[ch].F;
			y += moves[ch].S;
			mx = max(mx, abs(x) + abs(y));
		}
		cout << mx << '\n';
	}
}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		vector<vector<bool>> edge(n, vector<bool>(n));
		vector<ll> in(n), out(n);
		bool ok = true;
		while (m --) {
			ll x, y; cin >> x >> y;
			edge[x - 1][y - 1] = true;
		}
		for (ll k = 0; k < n; k ++) {
			for (ll i = 0; i < n; i ++) {
				for (ll j = 0; j < n; j ++) {
					if (edge[i][k] && edge[k][j]) {
						edge[i][j] = true;
					}
				}
			}
		}
		for (ll i = 0; i < n; i ++) {
			if (edge[i][i]) {
				ok = false;
			}
			for (ll j = 0; j < n; j ++) {
				if (edge[i][j] && edge[j][i]) {
					ok = false;
				}
				if (edge[i][j]) {
					in[i] ++;
					out[j] ++;
				}
			}
		}
		if (!ok) {
			cout << string(n, '0') << '\n';
		} else {
			for (ll i = 0; i < n; i ++) {
				if (in[i] <= n / 2 && out[i] <= n / 2) {
					cout << 1;
				} else {
					cout << 0;
				}
			}
			cout << '\n';
		}
	}
}

inline void M() {
	ll t; cin >> t;
	while (t --) {
		ll n, k; cin >> n >> k;
		while (n > 1 && k) {
			n = (n + 1) / 2;
			k --;
		}
		cout << n << '\n';
	}
}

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
