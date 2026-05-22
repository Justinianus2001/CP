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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll cnt = 0;
		string s; cin >> s;
		if (s.front() == '_') {
			s = "^" + s;
			cnt ++;
		}
		if (s.back() == '_') {
			s += "^";
			cnt ++;
		}
		for (ll i = 1; i < s.length(); i ++) {
			if (s[i] == '_' && (!i || s[i - 1] != '^')) {
				cnt ++;
			}
		}
		if (s == "^") {
			cnt ++;
		}
		cout << cnt << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		string s; cin >> s;
		s += s;
		ll cur = 0, mx = 0;
		for (ll i = 0; i < s.length(); i ++) {
			if (s[i] == '1') {
				cur ++;
			} else {
				cur = 0;
			}
			mx = max(mx, cur);
		}
		ll n = s.length() / 2;
		if (mx > n) {
			cout << n * n << '\n';
		} else {
			cout << ((mx + 1) / 2) * ((mx + 2) / 2) << '\n';
		}
	}
}

inline void C() {}

inline void D() {}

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