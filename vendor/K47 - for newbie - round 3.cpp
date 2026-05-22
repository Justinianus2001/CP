/*
	Name: K47 - for newbie - round 3
	Copyright: 
	Author: Justinianus
	Date: 06/10/23 11:01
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	string s;
	while (cin >> s) {
		cout << (next_permutation(begin(s), end(s)) ? s : "no answer") << '\n';
	}
}

inline void B() {
	ll n, even = 0, odd = 0, res = 0; cin >> n;
	while (n --) {
		ll x; cin >> x;
		x & 1 ? odd ++ : even ++;
	}
	for (ll i = 0; ; i = !i, res ++) {
		if (!i) {
			if (even) {
				even --;
			} else if (odd > 1) {
				odd -= 2;
			} else {
				break;
			}
		} else {
			if (odd) {
				odd --;
			} else {
				break;
			}
		}
	}
	if (odd & 1) {
		res --;
	}
	cout << res;
}

inline void C() {
	unordered_map<ll, bool> mp;
	ll n, res = 0; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll i = 0, j = 0; i + res < n; i ++) {
		while (j < n && !mp.count(a[j])) {
			mp[a[j ++]] = true;
		}
		res = max(res, (ll)mp.size());
		mp.erase(a[i]);
	}
	cout << res;
}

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
