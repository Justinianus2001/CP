/*
	Name: Codeforces Round 906
	Copyright: 
	Author: Justinianus
	Date: 28/10/23 21:32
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
		ll n; cin >> n;
		vector<ll> a(n);
		unordered_map<ll, ll> ump;
		for (ll &x: a) {
			cin >> x;
			ump[x] ++;
		}
		sort(begin(a), end(a));
		if (ump[a[0]] == n || (ump[a[0]] + ump[a.back()] == n && abs(ump[a[0]] - ump[a.back()]) <= 1)) {
			cout << "Yes\n";
		} else {
			cout << "No\n";
		}
	}
}

inline void B() {
	ll T; cin >> T;
	while (T --) {
		string s, t, all;
		ll n, m; cin >> n >> m >> s >> t;
		for (ll i = 0; i + 1 < n; i ++) {
			all += s[i];
			if (s[i] == s[i + 1]) {
				all += t;
			}
		}
		all += s.back();
		for (ll i = 1; i < all.length(); i ++) {
			if (all[i] == all[i - 1]) {
				cout << "No\n";
				goto END;
			}
		}
		cout << "Yes\n";
		END:;
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		string s;
		ll n, s0 = 0, s1 = 0; cin >> n >> s;
		for (char ch: s) {
			if (ch == '0') {
				s0 ++;
			} else {
				s1 ++;
			}
		}
		if (n & 1 || s0 != s1) {
			cout << "-1\n";
		} else {
			vector<ll> v;
			LOOP:;
			if (v.size() > 300) {
				goto END;
			}
			for (ll i = 0; i < s.length(); i ++) {
				if (s[i] == s[s.length() - i - 1]) {
					if (s[i] == '1') {
						v.push_back(i);
						s = s.substr(0, i) + "01" + s.substr(i);
					} else {
						v.push_back(s.length() - i);
						s = s.substr(0, s.length() - i) + "01" + s.substr(s.length() - i);
					}
					goto LOOP;
				}
			}
			END:;
			if (v.size() <= 300) {
				cout << v.size() << '\n';
				for (ll x: v) {
					cout << x << ' ';
				}
				cout << '\n';
			} else {
				cout << "-1\n";
			}
		}
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, c, cur = 0; cin >> n >> c;
		vector<pair<ll, ll>> vp;
		vector<ll> a(n);
		for (ll i = 0; i < n; i ++) {
			cin >> a[i];
			vp.push_back({(i + 1) * c - (a[0] + a[i]), i});
		}
		sort(begin(vp) + 1, end(vp));
		for (ll i = 1; i < n; i ++) {
			if (vp[i].F <= cur) {
				cur += a[vp[i].S];
			} else {
				cout << "No\n";
				goto END;
			}
		}
		cout << "Yes\n";
		END:;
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
