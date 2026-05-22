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
typedef int ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "D";
const ll MOD = 1e9 + 7;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll res = 1;
		string s; cin >> s;
		if (s[0] == '0') {
			cout << "0\n";
		} else {
			for (ll i = 0; i < s.length(); i ++) {
				if (s[i] == '?') {
					res *= 10 - !i;
				}
			}
			cout << res << '\n';
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n), b(n), c;
		for (ll &x: a) {
			cin >> x;
		}
		for (ll &x: b) {
			cin >> x;
		}
		ll i = 0, j = n - 1;
		while (i < j) {
			if (a[i] == b[i]) {
				i ++;
			} else if (a[j] == b[j]) {
				j --;
			} else {
				break;
			}
		}
		for (ll x = i; x <= j; x ++) {
			c.push_back(a[x]);
		}
		sort(begin(c), end(c));
		ll front = c.front(), back = c.back();
		for (ll x = i - 1; x >= 0; x --) {
			if (a[x] <= front) {
				i --;
				front = a[x];
			} else {
				break;
			}
		}
		for (ll x = j + 1; x < n; x ++) {
			if (a[x] >= back) {
				j ++;
				back = a[x];
			} else {
				break;
			}
		}
		cout << i + 1 << ' ' << j + 1 << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		string s; cin >> s;
		vector<vector<ll>> pos(30);
		for (ll i = 0; i < 30; i ++) {
			pos[i].push_back(-1);
		}
		for (ll i = 0; i < s.length(); i ++) {
			pos[s[i] - 'a'].push_back(i);
		}
		for (ll i = 0; i < 30; i ++) {
			pos[i].push_back(s.length());
		}
		ll mn = INT_MAX;
		for (ll i = 0; i < 30; i ++) {
			ll mx = 0;
			for (ll j = 1; j < pos[i].size(); j ++) {
				ll cur = pos[i][j] - pos[i][j - 1] - 1, cnt = 0;
				while (cur) {
					cur >>= 1;
					cnt ++;
				}
				mx = max(mx, cnt);
			}
			mn = min(mn, mx);
		}
		cout << mn << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, k, cnt = 0; cin >> n >> k;
		vector<ll> l(n), r(n);
		for (ll &x: l) {
			cin >> x;
		}
		for (ll &x: r) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			cnt += r[i] - l[i] + 1;
		}
		if (cnt < k) {
			cout << "-1\n";
		} else {
			
		}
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