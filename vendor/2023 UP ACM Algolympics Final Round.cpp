/*
	Name: 2023 UP ACM Algolympics Final Round
	Copyright: 
	Author: J
	Date: 24/08/23 08:27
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

inline void A() {}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {
	ll k; cin >> k;
	if (k == 1) {
		cout << "Ominous\n1 1\nA\n";
	} else if (k == 2) {
		cout << "Ominous\n2 2\nAA\nBB\n";
	} else if (k == 3) {
		cout << "Ominous\n3 3\nABB\nAAB\nCCC\n";
	} else if (k == 4) {
		cout << "Ominous\n12 4\nAABB\nABBC\nACCC\nEDDD\nEFFD\nEEFF\nHGGG\nHHIG\nHIII\nJJJJ\nKKLL\nKKLL\n";
	} else {
		cout << "Ignominious\n";
	}
}

inline void J() {
	ll n, l; cin >> n >> l;
	vector<ll> pos(n);
	vector<bool> ok(n, false);
	while (l --) {
		ll x, y; cin >> x >> y;
		if (!y) {
			if (pos[x] != 0 && pos[x] != 1) {
				ok[x] = true;
			}
			pos[x] = !pos[x];
		} else if (y == 1) {
			if (pos[x] != 0 && pos[x] != 2) {
				ok[x] = true;
			}
			pos[x] = !pos[x] * 2;
		} else {
			if (pos[x] != 0 && pos[x] != 3) {
				ok[x] = true;
			}
			pos[x] = !pos[x] * 3;
		}
	}
	for (bool x: ok) {
		cout << x;
	}
}

inline void K() {
	ll T; cin >> T;
	while (T --) {
		ll n, m, res = 0; cin >> n >> m;
		vector<ll> k(n), t(m);
		vector<bool> ok(n);
		for (ll &x: k) {
			cin >> x;
		}
		for (ll &x: t) {
			cin >> x;
			ok[x - 1] = true;
		}
		for (ll i = 0; i < n; i ++) {
			if (!ok[i]) {
				res += k[i] * 2;
			}
		}
		res += m + 1;
		cout << res << '\n';
	}
}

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
