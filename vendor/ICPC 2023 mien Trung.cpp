/*
	Name: ICPC 2023 mi?n Trung
	Copyright: 
	Author: Justinianus
	Date: 22/10/23 07:51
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, cur = 0, res = 0, mx = 0; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	for (ll x: a) {
		if (cur + x >= x) {
			cur += x;
			mx = max(mx, x);
		} else {
			cur = x;
			mx = x;
		}
		res = max(res, cur - mx);
	}
	cout << res;
}

inline void B() {}

inline void C() {}

inline void D() {
	ll N, M, k; cin >> N >> M >> k;
	vector<string> vs(N);
	for (string &s: vs) {
		cin >> s;
	}
	ll l = -1, r = 2e5;
	function<bool(ll)> check = [&] (ll m) {
		ll cnt = 0;
		for (string s: vs) {
			vector<ll> a;
			for (ll i = 0; i < M; i ++) {
				if (s[i] == 'x') {
					a.push_back(i);
				}
				if (s[i] == '#' || i + 1 == M) {
					ll j = 0;
					while (j < a.size()) {
						j = upper_bound(a.begin(), a.end(), a[j] + m * 2) - a.begin();
						cnt ++;
					}
					a.clear();
				}
			}
		}
		return cnt <= k;
	};
	while (l + 1 < r) {
		ll m = (l + r) >> 1;
		if (check(m)) {
			r = m;
		}
		else {
			l = m;
		}
	}
	cout << (r == 2e5 ? -1 : r);
}

inline void E() {
	ll N; cin >> N;
	ll n = 1 << N, t;
	stringstream ss;
	for (ll j = 0; j < N; j ++) {
		ll mod = 1 << (j + 1);
		bool first = true;
		if (j) {
			ss << '+';
		}
		ss << '(';
		for (ll k = 0; k < n; k ++) {
			if (k % mod >= mod >> 1) {
				if (first) {
					first = false;
				} else {
					ss << '+';
				}
				ss << '[' << k + 1 << ']';
			}
		}
		ss << ")%2*" << (1 << j);
	}
	for (ll i = 0; i < n; i ++) {
		cout << ss.str() << '=' << i << endl;
	}
	cin >> t;
	while (t --) {
		ll s = 0, val;
		string str;
		for (ll i = 0; i < n; i ++) {
			ll x; cin >> x;
			if (x) {
				s ^= i;
			}
		}
		cin >> val;
		val --;
		cout << (s ^ val) + 1 << endl;
		cin >> str;
		assert(str == "OK");
	}
}

inline void F() {}

inline void G() {}

inline void H() {
	ll n, m, mx = 0; cin >> n >> m;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	while (m --) {
		ll x, y, z, val = 0, pos = 1e10; cin >> x >> y >> z;
		for (ll i = 0, j = 0, k = 0; i < n; i ++) {
			while (k < i && a[i] - y > a[k]) {
				k ++;
			}
			while (j <= i && a[i] - x >= a[j]) {
				j ++;
			}
			val += j - k;
			if (val >= z) {
				pos = a[i];
				break;
			}
		}
		mx = max(mx, pos);
	}
	cout << (mx == 1e10 ? -1 : mx);
}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {
	unordered_map<string, bool> ump;
	string s;
	while (cin >> s) {
		ump[s] = true;
	}
	cout << (ump["Welcome"] && ump["Hue"] && ump["University"] && ump["of"] && ump["Sciences"] ? "Yes" : "No");
}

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
