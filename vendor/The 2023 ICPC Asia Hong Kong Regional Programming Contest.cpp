/*
	Name: The 2023 ICPC Asia Hong Kong Regional Programming Contest (The 1st Universal Cup, Stage 2:Hong Kong)
	Copyright: 
	Author: Justinianus
	Date: 19/10/23 07:58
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
const string FNAME = "B";
const ll MOD = 998244353;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {
	ll n, m, res = 2; cin >> n >> m;
	vector<vector<ll>> left(n + 1, vector<ll>(m + 1)), top(n + 1, vector<ll>(m + 1));
	for (ll i = 1; i <= n; i ++) {
		for (ll j = 1; j <= m; j ++) {
			ll x; cin >> x;
			left[i][j] = (left[i][j - 1] + x) % MOD;
		}
	}
	for (ll i = 1; i <= n; i ++) {
		for (ll j = 1; j <= m; j ++) {
			ll x; cin >> x;
			top[i][j] = (top[i - 1][j] + x) % MOD;
		}
	}
	for (ll i = 1; i < n; i ++) {
		for (ll j = 1; j < m; j ++) {
			res = (((res + left[i][j - 1] * top[i - 1][j]) % MOD) * (1 - left[i + 1][j - 1] + MOD) % MOD) * (1 - top[i - 1][j + 1] + MOD) % MOD;
		}
	}
	cout << res;
}

inline string dec2Bin(ll num, ll m) {
	string res;
	do {
		res += (num % 2) + '0';
		num >>= 1;
		m --;
	} while (num);
	while (m > 0) {
		res.push_back('0');
		m --;
	}
	reverse(begin(res), end(res));
	return res;
}

inline ll bin2Dec(string s) {
	reverse(begin(s), end(s));
	ll res = 0, base = 1;
	for (char ch: s) {
		if (ch == '1') {
			res += base;
		}
		base <<= 1;
	}
	return res;
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		bool flip = false;
		if (n < m) {
			swap(n, m);
			flip = true;
		}
		vector<string> vs(n, string(m, '0'));
		if ((n * m) & 1 || (n > 1LL << m)) {
			cout << "NO\n";
			continue;
		} else if (m <= 60) {
			ll start = !(n == 1LL << m);
			for (ll i = 0; i << 1 < n; i ++, start ++) {
				if (i == n - i - 1) {
					for (ll j = 0; j < m; j ++) {
						vs[i][j] = (j & 1) + '0';
					}
				} else {
					vs[i] = dec2Bin(start, m);
					vs[n - i - 1] = dec2Bin((1LL << m) - start - 1, m);
				}
			}
		} else {
			string s = "0" + string(m - 1, '1');
			ll i = 0;
			while (true) {
				do {
					for (ll j = 0; j < m; j ++) {
						vs[i][j] = s[j];
						vs[n - i - 1][j] = s[j] == '0' ? '1' : '0';
					}
					i ++;
					if (i << 1 >= n) {
						goto END;
					}
					s = s.substr(m - 1) + s.substr(0, m - 1);
				} while (s[0] != '0' || s.back() != '1');
				for (ll j = 0; j < m; j ++) {
					if (s[j] != '0') {
						s[j] = '1';
						break;
					}
				}
			}
			END:;
		}
		cout << "YES\n";
		if (flip) {
			for (ll j = 0; j < m; j ++) {
				for (ll i = 0; i < n; i ++) {
					cout << vs[i][j];
				}
				cout << '\n';
			}
		} else {
			for (ll i = 0; i < n; i ++) {
				for (ll j = 0; j < m; j ++) {
					cout << vs[i][j];
				}
				cout << '\n';
			}
		}
	}
}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {
	ll l, r, b, k; cin >> l >> r >> b >> k;
	cout << (l + b - 1) / b * b * k;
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
