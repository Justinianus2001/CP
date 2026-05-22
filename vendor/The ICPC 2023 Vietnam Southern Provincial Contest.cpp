/*
	Name: The ICPC 2023 Vietnam Southern Provincial Contest
	Copyright: 
	Author: Justinianus
	Date: 15/10/23 07:54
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
const string FNAME = "M";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {
	ll n, k; cin >> n >> k;
	vector<ll> v;
	for (ll i = 9; i > 1; i --) {
		while (!(n % i) && k) {
			v.push_back(i);
			n /= i;
			k --;
		}
	}
	while (k > 0) {
		v.push_back(1);
		k --;
	}
	reverse(begin(v), end(v));
	if (n == 1 && k <= 0) {
		for (ll x: v) {
			cout << x;
		}
	} else {
		cout << -1;
	}
}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {
	ll a, b, c, d, mn = LLONG_MAX; cin >> a >> b >> c >> d;
	for (ll i = 1; i * i <= c; i ++) {
		if (!(c % i)) {
			if (!(i % a) && i % b && d % i) {
				mn = min(mn, i);
			}
			ll j = c / i;
			if (!(j % a) && j % b && d % j) {
				mn = min(mn, j);
			}
		}
	}
	cout << (mn == LLONG_MAX ? -1 : mn);
}

inline ll powMod(ll base, ll exp, ll mod) {
	base %= mod;
	ll res = 1;
	while (exp) {
		if (exp & 1) {
			res = (res * base) % mod;
		}
		base = (base * base) % mod;
		exp >>= 1;
	}
	return res;
}

inline void I() {
	ll n, res = 0; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a));
	for (ll i = 2; i < n; i ++) {
		ll s = 0, sum = 0;
		for (ll l = 0, r = 0; l < i; l ++) {
			if (r < l) {
				r = l;
				s = 0;
			}
			while (r < i && s + a[r] <= a[i]) {
				s += a[r ++];
			}
			sum = (sum + powMod(2, r - l - 1, MOD)) % MOD;
			cout << l << ' ' << r << ' ' << s << ',';
			s -= a[l];
		}
		res = (res + ((powMod(2, i, MOD) - 1 - sum + MOD) % MOD)) % MOD;
		cout << res << '\n';
	}
	cout << res;
}

inline void J() {}

inline void K() {
	ll n, res = 0; cin >> n;
	vector<ll> a(n), L(n), R(n);
	for (ll &x: a) {
		cin >> x;
	}
	queue<ll> q, p;
	for (ll i = 0; i < n; i ++) {
		while (a[i] < q.size() + 1) {
			q.pop();
		}
		q.push(a[i]);
		L[i] = q.size();
	}
	for (ll i = n - 1; i >= 0; i --) {
		while (a[i] < p.size() + 1) {
			p.pop();
		}
		p.push(a[i]);
		R[i] = p.size();
	}
	for (ll i = 0; i < n; i ++) {
		res = max(res, min(L[i], R[i]));
	}
	cout << res;
}

inline void L() {}

inline void M() {
	srand(time(nullptr));
	ll n; cin >> n;
	vector<ll> v(n);
	for (ll i = 0; i < n; i ++) {
		v[i] = i + 1;
	}
	random_shuffle(begin(v), end(v));
	for (ll x: v) {
		cout << x << ' ';
	}
	cout << '\n';
	for (ll i = 0; i <= 10; i ++) {
		ll mn = INT_MAX, pos = -1;
		for (ll j = 0; j < v.size() + 1; j ++) {
			ll cur = 0;
			for (ll k = 0; k < j; k ++) {
				cur += v[k] > i;
			}
			for (ll k = j; k < v.size(); k ++) {
				cur += v[k] < i;
			}
			if (cur < mn) {
				mn = cur;
				pos = j;
			}
		}
		cout << pos << ' ';
	}
}
//	0 9 3 5 2 2 9 0 7 4
//	

//	1 1 3 3 4 5 6 3 1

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
