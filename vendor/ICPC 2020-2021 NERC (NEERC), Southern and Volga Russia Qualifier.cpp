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
const string FNAME = "H";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	vector<ll> v(3);
	ll n; cin >> n;
	for (ll &x: v) {
		cin >> x;
	}
	sort(begin(v), end(v));
	ll s = accumulate(begin(v), end(v), 0LL), val = n / s * s, res = n / s * 3;
	if (val + v[0] <= n) {
		val += v[0];
		res ++;
	}
	if (val + v[1] <= n) {
		val += v[1];
		res ++;
	}
	cout << res;
}

inline void B() {}

inline void C() {
	ll n; cin >> n;
	if (n < 5 && n != 3) {
		cout << -1;
	} else if (!(n % 3)) {
		cout << n / 3 << " 0 0";
	} else if (n % 3 == 1) {
		cout << n / 3 - 2 << " 0 1";
	} else {
		cout << n / 3 - 1 << " 1 0";
	}
}

inline void D() {}

inline void E() {
	ll n; cin >> n;
	cout << 2;
	priority_queue<ll> pq;
	for (ll i = 1; i <= n; i ++) {
		pq.push(i);
	}
	while (pq.size() > 1) {
		ll a = pq.top();
		pq.pop();
		ll b = pq.top();
		pq.pop();
		pq.push((a + b + 1) >> 1);
		cout << '\n' << a << ' ' << b;
	}
}

inline void F() {}

inline void G() {}

inline void H() {
	string s;
	ll n, cur = 1, res = 0; cin >> n >> s;
	vector<ll> v;
	s += ' ';
	for (ll i = 0; i < n; i ++) {
		while (i + 1 < n && s[i] == s[i + 1]) {
			cur ++;
			i ++;
		}
		v.push_back(cur);
		cur = 1;
	}
	for (ll i = 0, j = 0; i < v.size(); i ++) {
		while (j < v.size() && v[j] < 2) {
			j ++;
		}
		v[i] = 0;
		if (j < v.size()) {
			v[j] --;
		} else {
			while (i < v.size() && !v[i]) {
				i ++;
			}
			if (i < v.size()) {
				v[i] = 0;
			}
		}
		res ++;
	}
	cout << res;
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