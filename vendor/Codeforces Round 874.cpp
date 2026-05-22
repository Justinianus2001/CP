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
const string FNAME = "F";
const ll MOD = 1e9 + 7;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		map<string, bool> mp;
		string s;
		ll n; cin >> n >> s;
		for (ll i = 0; i + 1 < n; i ++) {
			mp[s.substr(i, 2)] = true;
		}
		cout << mp.size() << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, k; cin >> n >> k;
		vector<ll> b(n), a(n);
		vector<pair<ll, ll>> v;
		for (ll i = 0; i < n; i ++) {
			ll x; cin >> x;
			v.push_back({x, i});
		}
		for (ll &x: b) {
			cin >> x;
		}
		sort(begin(v), end(v));
		sort(begin(b), end(b));
		for (ll i = 0; i < n; i ++) {
			a[v[i].S] = b[i];
		}
		for (ll x: a) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, o = 0, e = 0; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
			if (x & 1) {
				o ++;
			} else {
				e ++;
			}
		}
		if (!o || !e) {
			cout << "YES\n";
		} else {
			sort(begin(a), end(a));
			if (a[0] & 1) {
				cout << "YES\n";
			} else {
				cout << "NO\n";
			}
		}
	}
}

vector<ll> gen(vector<ll> v, ll l, ll r) {
	vector<ll> res;
	ll n = v.size();
	for (ll i = r + 1; i < n; i ++) {
		res.push_back(v[i]);
	}
	for (ll i = r; i >= l; i --) {
		res.push_back(v[i]);
	}
	for (ll i = 0; i < l; i ++) {
		res.push_back(v[i]);
	}
	return res;
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, mx, pos; cin >> n;
		vector<ll> p(n);
		for (ll &x: p) {
			cin >> x;
		}
		if (n == 1) {
			cout << "1\n";
			continue;
		}
		mx = n - (p[0] == n);
		for (ll i = 0; i < n; i ++) {
			if (p[i] == mx) {
				pos = i;
				break;
			}
		}
		vector<ll> res = gen(p, pos - 1, pos - 1);
		for (ll i = pos - 2; i >= 0; i --) {
			res = max(res, gen(p, i, pos - 1));
		}
		for (ll i = pos; i >= 0; i --) {
			res = max(res, gen(p, i, pos));
		}
		for (ll x: res) {
			cout << x << ' ';
		}
		cout << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, mn = 0, mx = 0; cin >> n;
		vector<ll> a(n), v;
		for (ll &x: a) {
			cin >> x;
		}
		vector<bool> visited(n, false);
		for (ll i = 0; i < n; i ++) {
			if (!visited[i]) {
				ll x = i;
				vector<ll> pass;
				while (!visited[x]) {
					pass.push_back(x);
					visited[x] = true;
					x = a[x] - 1;
				}
				mx += find(begin(pass), end(pass), x) != end(pass);
				if (x == pass[0]) {
					v.push_back(pass.size());
				}
			}
		}
		sort(begin(v), end(v));
		if (v.size() && v.back() > 2) {
			mn = v.size();
		} else {
			mn = 1;
		}
		cout << mn << ' ' << mx << '\n';
	}
}

vector<ll> factorial(200005, 1LL);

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

inline ll inverse(ll val, ll mod) {
	return powMod(val, mod - 2, mod);
}

inline ll nCk(ll n, ll k) {
	return k <= n ? factorial[n] * inverse(factorial[k] * factorial[n - k] % MOD, MOD) % MOD : 0LL;
}

inline void F() {
	for (ll i = 2; i <= 2e5; i ++) {
		factorial[i] = factorial[i - 1] * i;
	}
	ll t; cin >> t;
	while (t --) {
		ll n, m, res = 0; cin >> n >> m;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		for (ll i = 0; i < n; i ++) {
			ll x = (lower_bound(begin(a), end(a), a[i] + m) - begin(a)) - (i + 1);
			cout << x << ' ' << m - 1 << ' ' << nCk(x, m - 1) << ',';
			res = (res + nCk(x, m - 1)) % MOD;
		}
		cout << res << '\n';
	}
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