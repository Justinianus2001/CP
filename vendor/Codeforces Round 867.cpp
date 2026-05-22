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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

inline void A() {
	ll q; cin >> q;
	while (q --) {
		ll n, t, res = 0, idx = -1; cin >> n >> t;
		vector<ll> a(n), b(n);
		for (ll &x: a) {
			cin >> x;
		}
		for (ll &x: b) {
			cin >> x;
		}
		for (ll i = 0; i < n; i ++) {
			if (i + a[i] <= t && res < b[i]) {
				res = b[i];
				idx = i + 1;
			}
		}
		cout << idx << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a), greater<ll>());
		cout << max(a[0] * a[1], a[n - 1] * a[n - 2]) << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		cout << (n + 1) * (n + 1) + 1 << '\n';
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		if (n < 3) {
			for (ll i = n; i; i --) {
				cout << i << ' ';
			}
			cout << '\n';
		} else if (!(n % 2)) {
			ll idx = n - 1;
			vector<ll> a(n);
			a[0] = n, a[n / 2] = n / 2;
			for (ll i = 1; i < n / 2; i ++) {
				a[i] = idx;
				a[n - i] = n - idx;
				if (!(i % 2)) {
					swap(a[i], a[n - i]);
				}
				idx --;
			}
			for (ll x: a) {
				cout << x << ' ';
			}
			cout << '\n';
		} else {
			cout << "-1\n";
		}
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		string s;
		vector<ll> v(30, 0LL);
		ll n; cin >> n >> s;
		for (char ch: s) {
			v[ch - 'a'] ++;
		}
		bool ok = !(n % 2);
		for (ll i = 0; i < 30; i ++) {
			if (v[i] * 2 > n) {
				ok = false;
				break;
			}
		}
		if (!ok) {
			cout << "-1\n";
		} else {
			ll cnt = 0;
			for (ll i = 0; i < n / 2; i ++) {
				cnt += s[i] == s[n - i - 1];
			}
			cout << (cnt + 1) / 2 << '\n';
		}
	}
}

inline void F() {}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		map<int, ll> ump;
		while (n --) {
			ll x; cin >> x;
			ump[x] ++;
		}
		ll res = 0;
		for (pair<int, ll> p: ump) {
			res += p.S * (p.S - 1) * (p.S - 2);
			for (ll i = 2; p.F * i * i <= 1000000; i ++) {
				res += p.S * ump[p.F * i] * ump[p.F * i * i];
			}
		}
		cout << res << '\n';
	}
}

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