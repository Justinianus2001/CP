/*
	Name: Codeforces Round 685
	Copyright: 
	Author: Justinianus
	Date: 21/11/23 20:21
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
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		if (n < 4) {
			cout << n - 1 << '\n';
		} else if (!(n % 2)) {
			cout << "2\n";
		} else {
			cout << "3\n";
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		string s;
		ll n, q; cin >> n >> q >> s;
		while (q --) {
			ll l, r; cin >> l >> r;
			l --, r --;
			bool ok = false;
			for (ll i = 0; i < l; i ++) {
				if (s[i] == s[l]) {
					ok = true;
					goto END;
				}
			}
			for (ll i = r + 1; i < n; i ++) {
				if (s[i] == s[r]) {
					ok = true;
					goto END;
				}
			}
			END:;
			cout << (ok ? "YES" : "NO") << '\n';
		}
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		string a, b;
		ll n, k; cin >> n >> k >> a >> b;
		vector<ll> cnt(150);
		for (char ch: a) {
			cnt[ch] ++;
		}
		for (char ch: b) {
			cnt[ch] --;
		}
		for (char ch = 'a'; ch <= 'z'; ch ++) {
			if (cnt[ch] < 0 || cnt[ch] % k) {
				cout << "No\n";
				goto END;
			}
			cnt[ch + 1] += cnt[ch];
		}
		cout << "Yes\n";
		END:;
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll d, k, x = 0, y = 0; cin >> d >> k;
		for (ll i = 0; ; i ++) {
			if (i & 1) {
				x += k;
			} else {
				y += k;
			}
			if (x * x + y * y > d * d) {
				cout << (i & 1 ? "Ashish" : "Utkarsh") << '\n';
				break;
			}
		}
	}
}

ll query(string s, ll x, ll y) {
	cout << s << ' ' << x << ' ' << y << endl;
	ll z; cin >> z;
	return z;
}

inline void E() {
	ll n; cin >> n;
	vector<ll> a(n);
	ll And12 = query("AND", 1, 2), And23 = query("AND", 2, 3), And13 = query("AND", 1, 3),
	   Xor12 = query("XOR", 1, 2), Xor23 = query("XOR", 2, 3), Xor13 = Xor12 ^ Xor23;
	ll Sum12 = Xor12 + And12 * 2, Sum13 = Xor13 + And13 * 2, Sum23 = Xor23 + And23 * 2;
	a[0] = (Sum12 + Sum13 - Sum23) / 2;
	a[1] = Xor12 ^ a[0];
	a[2] = Xor13 ^ a[0];
	for (ll i = 3; i < n; i ++) {
		a[i] = a[0] ^ query("XOR", 1, i + 1);
	}
	cout << "!";
	for (ll x: a) {
		cout << ' ' << x;
	}
	cout << endl;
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
