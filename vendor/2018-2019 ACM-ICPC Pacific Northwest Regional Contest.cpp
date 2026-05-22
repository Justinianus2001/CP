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
const string FNAME = "M";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline bool isPrime(ll num) {
	if (num == 2 || num == 3) {
		return true;
	}
	if (num <= 1 || !(num % 2) || !(num % 3)) {
		return false;
	}
	for (ll div = 5; div * div <= num; div += 6) {
		if (!(num % div) || !(num % (div + 2))) {
			return false;
		}
	}
	return true;
}

inline void H() {
	ll x, res = 0; cin >> x;
	while (x >= 4) {
		res ++;
		for (ll i = 2; ; i += 1 + (i != 2)) {
			if (isPrime(i) && isPrime(x - i)) {
				x = x - i - i;
				break;
			}
		}
	}
	cout << res;
}
//	4 -> 0
//	5 -> 1
//	6 -> 0
//	7 -> 3
//	8 -> 2
//	9 -> 5
//	10 -> 4
//	11 -> 4

inline void I() {}

inline void J() {
	ll n, s, res = 0; cin >> n >> s;
	while (n --) {
		lf t; cin >> t;
		res = max(res, (ll)ceil(t / 1000 * s));
	}
	cout << res;
}

inline void K() {}

inline void L() {
	ll n, res = -1; cin >> n;
	vector<ll> v(1005);
	while (n --) {
		ll x, y; cin >> x >> y;
		for (ll i = x; i <= y; i ++) {
			v[i] ++;
		}
	}
	for (ll i = 0; i <= 1000; i ++) {
		if (v[i] == i) {
			res = i;
		}
	}
	cout << res;
}

inline void M() {
	ll n, c; cin >> n >> c;
	lf res = 0;
	vector<pair<lf, lf>> p(n), lst;
	for (ll i = 0; i < n; i ++) {
		lf ci, hi, pi; cin >> ci >> hi >> pi;
		p[i] = {c * hi / ci, c * pi / ci};
		cout << p[i].F << ' ' << p[i].S << '\n';
		res = max(res, p[i].F * p[i].S);
	}
	sort(begin(p), end(p));
//	for (ll i = 0; i < n; i ++) {
//		while (lst.size() > 1 && ())
//	}
	cout << fixed << setprecision(2) << res;
}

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