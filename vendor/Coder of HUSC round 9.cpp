/*
	Name: Coder of HUSC round 9
	Copyright: 
	Author: Justinianus
	Date: 12/10/23 08:17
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {
	string s; cin >> s;
	ll a = stoll(s.substr(0, 2)), b = stoll(s.substr(2));
	bool ok1 = a && a < 13, ok2 = b && b < 13;
	if (ok1 && ok2) {
		cout << "AMBIGUOUS";
	} else if (ok1) {
		cout << "MMYY";
	} else if (ok2) {
		cout << "YYMM";
	} else {
		cout << "NA";
	}
}

inline void F() {
	string s; cin >> s;
	ll l = 0, r = 0;
	for (ll i = 0; i < s.length(); i ++) {
		if (i & 1) {
			l += s[i] != '0';
			r += s[i] != '1';
		} else {
			l += s[i] != '1';
			r += s[i] != '0';
		}
	}
	cout << min(l, r);
}

inline void G() {}

inline void H() {
	ll n, m, cur = 0, mx = 0; cin >> n >> m;
	vector<ll> pre(n + 5);
	while (m --) {
		ll l, r; cin >> l >> r;
		pre[l] ++;
		pre[r + 1] --;
	}
	for (ll i = 1; i <= n; i ++) {
		cur += pre[i];
		mx = max(mx, cur);
	}
	cout << mx;
}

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
