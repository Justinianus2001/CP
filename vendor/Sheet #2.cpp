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
const string FNAME = "Z";
const ll MOD = 1e9 + 7;

inline void A() {
	ll n; cin >> n;
	for (ll i = 1; i <= n; i ++) {
		cout << i << '\n';
	}
}

inline void B() {
	ll n; cin >> n;
	if (n < 2) {
		cout << -1;
	}
	for (ll i = 2; i <= n; i += 2) {
		cout << i << '\n';
	}
}

inline void C() {
	ll n, even = 0, odd = 0, pos = 0, neg = 0; cin >> n;
	while (n --) {
		ll x; cin >> x;
		if (x & 1) {
			odd ++;
		} else {
			even ++;
		}
		if (x > 0) {
			pos ++;
		}
		if (x < 0) {
			neg ++;
		}
	}
	cout << "Even: " << even << '\n';
	cout << "Odd: " << odd << '\n';
	cout << "Positive: " << pos << '\n';
	cout << "Negative: " << neg << '\n';
}

inline void D() {
	ll x;
	while (cin >> x) {
		if (x == 1999) {
			cout << "Correct\n";
			return void();
		} else {
			cout << "Wrong\n";
		}
	}
}

inline void E() {
	ll n, mx = 0; cin >> n;
	while (n --) {
		ll x; cin >> x;
		mx = max(mx, x);
	}
	cout << mx;
}

inline void F() {
	ll n; cin >> n;
	for (ll i = 1; i <= 12; i ++) {
		cout << n << " * " << i << " = " << n * i << '\n';
	}
}

inline void G() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 1; cin >> n;
		for (ll i = 2; i <= n; i ++) {
			res *= i;
		}
		cout << res << '\n';
	}
}

inline void H() {
	ll x; cin >> x;
	if (x < 2) {
		return void(cout << "NO");
	}
	for (ll i = 2; i * i <= x; i ++) {
		if (!(x % i)) {
			return void(cout << "NO");
		}
	}
	cout << "YES";
}

inline void I() {
	ll n, revN = 0; cin >> n;
	ll m = n;
	while (m) {
		revN = revN * 10 + m % 10;
		m /= 10;
	}
	cout << revN << '\n' << (n == revN ? "YES" : "NO");
}

inline void J() {
	ll n; cin >> n;
	for (ll i = 2; i <= n; i ++) {
		for (ll j = 2; j * j <= i; j ++) {
			if (!(i % j)) {
				goto NEXT;
			}
		}
		cout << i << ' ';
		NEXT:;
	}
}

inline void K() {
	ll n; cin >> n;
	for (ll i = 1; i <= n; i ++) {
		if (!(n % i)) {
			cout << i << '\n';
		}
	}
}

inline void L() {
	ll x, y; cin >> x >> y;
	cout << __gcd(x, y);
}

inline void M() {
	ll a, b; cin >> a >> b;
	bool have = false;
	for (ll i = a; i <= b; i ++) {
		ll j = i;
		while (j) {
			if (j % 10 != 4 && j % 10 != 7) {
				goto NEXT;
			}
			j /= 10;
		}
		cout << i << ' ';
		have = true;
		NEXT:;
	}
	if (!have) {
		cout << -1;
	}
}

inline void N() {
	char ch; cin >> ch;
	ll n; cin >> n;
	while (n --) {
		ll x; cin >> x;
		cout << string(x, ch) << '\n';
	}
}

inline void O() {
	ll n; cin >> n;
	for (ll i = 1; i <= n; i ++) {
		cout << string(i, '*') << '\n';
	}
}

inline void P() {
	ll n; cin >> n;
	for (ll i = n; i; i --) {
		cout << string(i, '*') << '\n';
	}
}

inline void Q() {
	ll t; cin >> t;
	while (t --) {
		ll x; cin >> x;
		do {
			cout << x % 10 << ' ';
			x /= 10;
		} while (x);
		cout << '\n';
	}
}

inline void R() {
	ll n, m;
	while (cin >> n >> m) {
		if (min(n, m) <= 0) {
			break;
		}
		ll s = 0;
		for (ll i = min(n, m); i <= max(n, m); i ++) {
			cout << i << ' ';
			s += i;
		}
		cout << "sum =" << s << '\n';
	}
}

inline void S() {
	ll t; cin >> t;
	while (t --) {
		ll x, y, s = 0; cin >> x >> y;
		for (ll i = 1; i < max(x, y); i += 2) {
			if (i > min(x, y)) {
				s += i;
			}
		}
		cout << s << '\n';
	}
}

inline void T() {
	ll n; cin >> n;
	for (ll i = 1; i <= n << 1; i += 2) {
		cout << string(n - i / 2 - 1, ' ') << string(i, '*') << '\n';
	}
}

inline void U() {
	ll n, a, b, sum = 0; cin >> n >> a >> b;
	for (ll i = 1; i <= n; i ++) {
		ll j = i, s = 0;
		while (j) {
			s += j % 10;
			j /= 10;
		}
		if (s >= a && s <= b) {
			sum += i;
		}
	}
	cout << sum;
}

inline void V() {
	ll n; cin >> n;
	for (ll i = 1; i <= n << 2; i ++) {
		if (!(i % 4)) {
			cout << "PUM\n";
		} else {
			cout << i << ' ';
		}
	}
}

inline void W() {
	ll n; cin >> n;
	for (ll i = 1; i <= n << 1; i += 2) {
		cout << string(n - i / 2 - 1, ' ') << string(i, '*') << '\n';
	}
	for (ll i = n * 2 - 1; i > 0; i -= 2) {
		cout << string(n - i / 2 - 1, ' ') << string(i, '*') << '\n';
	}
}

inline void X() {
	ll t; cin >> t;
	while (t --) {
		ll x, res = 0; cin >> x;
		while (x) {
			if (x & 1) {
				res = res << 1 | 1;
			}
			x >>= 1;
		}
		cout << res << '\n';
	}
}

inline void Y() {
	ll n, a = 0, b = 1; cin >> n;
	cout << a;
	while (-- n) {
		cout << ' ' << b;
		tie(a, b) = make_pair(b, a + b);
	}
}

inline void Z() {
	ll x, y, res = 0; cin >> x >> y;
	for (ll i = 0; i <= x; i ++) {
		for (ll j = 0; j <= x; j ++) {
			ll k = y - i - j;
			res += k >= 0 && k <= x;
		}
	}
	cout << res;
}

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