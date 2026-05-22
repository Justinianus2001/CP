/*
	Name: My training for 10-Tin round 12
	Copyright: 
	Author: Justinianus
	Date: 17/10/23 18:31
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, s = 0; cin >> n;
	for (ll i = 1; i <= n; i ++) {
		ll x; cin >> x;
		ll val = x * i - s;
		cout << val << ' ';
		s += val;
	}
}

inline void B() {
	ll n, q; cin >> n >> q;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	while (q --) {
		ll l, r, res = 0; cin >> l >> r;
		for (ll i = l - 1; i < r; i ++) {
			for (ll j = i + 1; j < r; j ++) {
				res += a[i] > a[j];
			}
		}
		cout << res << '\n';
	}
}

inline void C() {
	ll n, q; cin >> n;
	map<ll, ll> mp;
	while (n --) {
		ll x; cin >> x;
		mp[x] ++;
	}
	cin >> q;
	while (q --) {
		ll x; cin >> x;
		cout << mp[x] << '\n';
	}
}

inline void D() {
	ll n, res = 1; cin >> n;
	for (ll i = 0; i < n; i ++) {
		ll x; cin >> x;
		res += x == res;
	}
	res = n - (res - 1);
	cout << (res == n ? -1 : res);
}

inline void E() {
	ll n; cin >> n;
	string s = to_string(n * n);
	ll len = s.length();
	if (stoll(s.substr(0, len >> 1)) + stoll(s.substr(len >> 1)) == n) {
		cout << "YES";
	} else {
		cout << "NO";
	}
}

inline void F() {
	ll a, b; cin >> a >> b;
	function<ll(ll)> cal = [] (ll x) {
		return x * x;
	};
	cout << cal((b + 1 - !(b % 2)) / 2) - cal((a + 1 + !(a % 2)) / 2 - 1);
}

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
