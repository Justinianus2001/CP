/*
	Name: Codeforces Round 908
	Copyright: 
	Author: Justinianus
	Date: 07/11/23 21:28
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
		string s;
		ll n; cin >> n >> s;
		cout << s.back() << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, cnt = 0; cin >> n;
		vector<ll> a(n), b(n, 1);
		vector<vector<ll>> v(101);
		for (ll i = 0; i < n; i ++) {
			cin >> a[i];
			v[a[i]].push_back(i);
		}
		for (ll i = 1; i <= 100; i ++) {
			if (cnt < 2 && v[i].size() > 1) {
				b[v[i][0]] = 1, b[v[i][1]] = cnt + 2, cnt ++;
			}
		}
		if (cnt == 2) {
			for (ll x: b) {
				cout << x << ' ';
			}
			cout << '\n';
		} else {
			cout << "-1\n";
		}
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, k, pos; cin >> n >> k;
		vector<ll> b(n);
		vector<bool> mp(n);
		bool ok = true;
		pos = n - 1;
		for (ll &x: b) {
			cin >> x;
		}
		while (k && !mp[pos]) {
			if (b[pos] > n) {
				ok = false;
				break;
			}
			mp[pos] = true;
			pos = (pos - b[pos] + n) % n;
			k --;
		}
		cout << (ok ? "Yes" : "No") << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		vector<ll> a(n), b(m), lst;
		for (ll &x: a) {
			cin >> x;
		}
		for (ll &x: b) {
			cin >> x;
		}
		sort(begin(b), end(b), greater<ll>());
		for (ll i = n - 1; i >= 0; i --) {
			while (b.size() && b.back() <= a[i]) {
				lst.push_back(b.back());
				b.pop_back();
			}
			lst.push_back(a[i]);
		}
		while (b.size()) {
			lst.push_back(b.back());
			b.pop_back();
		}
		reverse(begin(lst), end(lst));
		for (ll x: lst) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}
//	1 3 5 7 9
//	0 2 4 6 8 10 12
//	2 0 1 4 3 6 5 8 7 12 10 9

//	6 7 3 4
//	1 2 3 4 5 6 7 8
//	8 7 7 6 6 5 3 3 4 4 2 1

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
