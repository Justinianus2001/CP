/*
	Name: Copa Do Matao, University Of Sao Paulo Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 23/09/23 07:33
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {
	ll n, res = 1; cin >> n;
	for (ll i = 2; i <= n; i ++) {
		res = res * (i * (i - 1) / 2 % MOD) % MOD;
	}
	cout << res;
}

inline void C() {}

inline vector<ll> zFunction(string str) {
	ll size = str.length();
	vector<ll> res(size);
	for (ll idx = 1, L = 0, R = 0; idx < size; idx ++) {
		if (idx <= R) {
			res[idx] = min(R - idx + 1, res[idx - L]);
		}
		while (idx + res[idx] < size && str[res[idx]] == str[res[idx] + idx]) {
			res[idx] ++;
		}
		if (idx + res[idx] - 1 > R) {
			L = idx;
			R = idx + res[idx] - 1;
		}
	}
	return res;
}

inline void D() {
	string s; cin >> s;
	vector<ll> z = zFunction(s);
	ll res = 1, n = s.length();
	for (ll i = 0; i < n; i ++) {
		if (z[i] == n - i && !(n % i)) {
			res += n;
		}
	}
	cout << res;
}

inline void E() {}

inline void F() {
	ll n, q, one = 0; cin >> n >> q;
	map<ll, ll> mp, f;
	while (n --) {
		ll x; cin >> x;
//		x = n + 1;
		if (x == 1) {
			one ++;
		} else {
			f[1] ++;
		}
		mp[x] ++;
	}
	for (ll i = 2; i * i <= 1e9; i ++) {
		ll cur = i;
		for (ll j = 2; ; j ++) {
			cur *= i;
			if (cur <= 1e9) {
				f[j] += mp[cur];
			} else {
				break;
			}
		}
	}
	while (q --) {
		ll x; cin >> x;
//		x = q + 1;
		cout << f[x] + one << '\n';
	}
}

inline void G() {
	ll n, k, res = 0; cin >> n >> k;
	unordered_map<ll, ll> mp1, mp2;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll i = 0, x = 0, y = 0; i < n; i ++, x = max(x, i), y = max(y, i)) {
		while (x < n) {
			if (!mp1.count(a[x]) && mp1.size() == k - 1) {
				break;
			} else {
				mp1[a[x ++]] ++;
			}
		}
		while (y < n) {
			if (!mp2.count(a[y]) && mp2.size() == k) {
				break;
			} else {
				mp2[a[y ++]] ++;
			}
		}
		if (mp2.size() == k) {
			res += y - x;
		}
		if (--mp1[a[i]] < 1) {
			mp1.erase(a[i]);
		}
		if (--mp2[a[i]] < 1) {
			mp2.erase(a[i]);
		}
	}
	cout << res;
}

inline void H() {}

inline void I() {}

inline void J() {}

inline void K() {
	ll n, k; cin >> n >> k;
	vector<ll> a(n);
	map<ll, ll> mp;
	bool ok = true;
	for (ll &x: a) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		mp[(a[i] + x) % k] ++;
	}
	for (ll i = 0; i < n; i ++) {
		if (mp[i] != 1) {
			ok = false;
			break;
		}
	}
	cout << (ok ? "S" : "N");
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
