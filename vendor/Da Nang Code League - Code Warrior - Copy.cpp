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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

inline void A() {
	ll n, cnt = 0; cin >> n;
	vector<ll> p(n);
	for (ll &x: p) {
		cin >> x;
	}
	bool ok = false, check = false;
	sort(begin(p), end(p));
	for (ll i = 1; i < n; i ++) {
		if (p[i] != p[i - 1] + 1) {
			ok = true;
			break;
		}
	}
	for (ll i = 0; i < n; i ++) {
		if (p[i] != i + 1) {
			check = true;
			break;
		}
	}
	cout << ((ok || (n & 1) || !(p.back() & 1)) && check ? "TUAN" : "CPU");
}

inline void B() {}

inline void C() {
	ll n, m; cin >> n >> m;
	bool ok = true;
	unordered_map<string, set<string>> ump;
	unordered_map<string, ll> cache;
	while (n --) {
		string x, y;
		ll t; cin >> t >> x;
		if (t == 1) {
			cin >> y;
			ump[x].insert(y);
		} else {
			if (cache[x] > 1) {
				ok = false;
			}
		}
	}
	cout << (ok ? "Warning: Possible DNS Poisoning detected!" : "Everything looks ok!");
}

inline void D() {}

inline ll f(ll num) {
	ll res = num;
	for (ll div = 2; div * div <= num; div ++) {
		if (!(num % div)) {
			while (!(num % div)) {
				num /= div;
			}
			res -= res / div;
		}
	}
	if (num > 1) {
		res -= res / num;
	}
	return res;
}

inline ll ff(ll x, ll y) {
	ll ans = f(x);
	for (ll i = 1; i < y; i ++) {
		ans = f(ans) << 1;
	}
	return ans;
}

inline ll fff(ll x, ll y) {
	return x + y;
}

inline void E() {
	
}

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