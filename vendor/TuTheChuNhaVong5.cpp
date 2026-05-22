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
const string FNAME = "C";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		vector<ll> a(4);
		for (ll &x: a) {
			cin >> x;
		}
		ll b; cin >> b;
		sort(begin(a), end(a));
		if (a[0] == a[3]) {
			cout << "Yes\n";
		} else {
			a[0] += b;
			sort(begin(a), end(a));
			if (a[0] == a[3]) {
				cout << "Yes\n";
			} else {
				cout << "No\n";
			}
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll a, b; cin >> a >> b;
		b /= __gcd(a, b);
		cout << a / b - !(a % b) << '\n';
	}
}

inline void C() {
	for (ll i = 0; i < 10; i ++) {
		for (ll j = i; j < 10; j ++) {
			if (i == 1 || j == 1) {
				continue;
			}
			if (i * j % 10 == 9) {
				cout << '(' << i << ',' << j << ')' << ' ';
			}
		}
	}
	return;
	ll n, d; cin >> n >> d;
	vector<ll> a(n), odd;
	vector<vector<ll>> lst(10);
	for (ll &x: a) {
		cin >> x;
		lst[x % 10].push_back(x);
		if (x & 1) {
			odd.push_back(x);
		}
	}
	sort(begin(a), end(a));
	sort(begin(odd), end(odd));
	for (vector<ll> &v: lst) {
		sort(begin(v), end(v), greater<ll>());
	}
	function<void(ll)> getMxVal = [&] (ll x, vector<ll> &v) {
		reverse(begin(lst[x]), end(lst[x]));
		v.push_back(lst[x].back());
		lst[x].pop_back();
		reverse(begin(lst[x]), end(lst[x]));
	};
	if (!d) {
		if (lst[0].size()) {
			cout << n << '\n';
			for (ll x: a) {
				cout << x << ' ';
			}
		} else {
			cout << -1;
		}
	} else if (d == 1) {
		vector<ll> res;
		for (ll x: lst[1]) {
			res.push_back(x);
		}
		for (ll i = 1; i < lst[9].size(); i += 2) {
			res.push_back(lst[9][i]);
			res.push_back(lst[9][i - 1]);
		}
		for (ll i = 0; i < min(lst[3].size(), lst[7].size()); i ++) {
			res.push_back(lst[3][i]);
			res.push_back(lst[7][i]);
		}
		sort(begin(res), end(res));
		if (res.size()) {
			cout << res.size() << '\n';
			for (ll x: res) {
				cout << x << ' ';
			}
		} else {
			cout << -1;
		}
	} else if (d == 2) {
		cout << -1;
	} else if (d == 3) {
		vector<ll> res;
		if (lst[3].size() || (lst[7].size() && lst[9].size())) {
			ll L = lst[3].size() ? lst[3].front() : -1;
			ll R = lst[7].size() && lst[9].size() ? lst[7].front() * lst[9].front() : -1;
			reverse(begin(lst[3]), end(lst[3]));
			res.push_back(lst[3].back());
			lst[3].pop_back();
			reverse(begin(lst[3]), end(lst[3]));
			for (ll x: lst[1]) {
				res.push_back(x);
			}
			for (ll i = 1; i < lst[9].size(); i += 2) {
				res.push_back(lst[9][i]);
				res.push_back(lst[9][i - 1]);
			}
			for (ll i = 0; i < min(lst[3].size(), lst[7].size()); i ++) {
				res.push_back(lst[3][i]);
				res.push_back(lst[7][i]);
			}
			sort(begin(res), end(res));
			cout << res.size() << '\n';
			for (ll x: res) {
				cout << x << ' ';
			}
		} else {
			cout << -1;
		}
	} else if (d == 4) {
		cout << -1;
	} else if (d == 5) {
		if (lst[5].size()) {
			cout << odd.size() << '\n';
			for (ll x: odd) {
				cout << x << ' ';
			}
		} else {
			cout << -1;
		}
	} else if (d == 6) {
		cout << -1;
	} else if (d == 7) {
		vector<ll> res;
		if (lst[7].size()) {
			reverse(begin(lst[7]), end(lst[7]));
			res.push_back(lst[7].back());
			lst[7].pop_back();
			reverse(begin(lst[7]), end(lst[7]));
			for (ll x: lst[1]) {
				res.push_back(x);
			}
			for (ll i = 1; i < lst[9].size(); i += 2) {
				res.push_back(lst[9][i]);
				res.push_back(lst[9][i - 1]);
			}
			for (ll i = 0; i < min(lst[3].size(), lst[7].size()); i ++) {
				res.push_back(lst[3][i]);
				res.push_back(lst[7][i]);
			}
			sort(begin(res), end(res));
			cout << res.size() << '\n';
			for (ll x: res) {
				cout << x << ' ';
			}
		} else {
			cout << -1;
		}
	} else if (d == 8) {
		cout << -1;
	} else if (d == 9) {
		vector<ll> res;
		if (lst[9].size() || lst[3].size() > 1 || lst[7].size() > 1) {
			ll X = lst[9].size() ? lst[9].front() : -1;
			ll Y = lst[3].size() > 1 ? lst[3][0] * lst[3][1] : -1;
			ll Z = lst[7].size() > 1 ? lst[7][0] * lst[7][1] : -1;
			ll mx = max(X, Y, Z);
			if (X == mx) {
				getMxVal(9, res);
			} else if (Y == mx) {
				getMxVal(3, res);
				getMxVal(3, res);
			} else {
				getMxVal(7, res);
				getMxVal(7, res);
			}
			for (ll x: lst[1]) {
				res.push_back(x);
			}
			for (ll i = 1; i < lst[9].size(); i += 2) {
				res.push_back(lst[9][i]);
				res.push_back(lst[9][i - 1]);
			}
			for (ll i = 0; i < min(lst[3].size(), lst[7].size()); i ++) {
				res.push_back(lst[3][i]);
				res.push_back(lst[7][i]);
			}
			sort(begin(res), end(res));
			cout << res.size() << '\n';
			for (ll x: res) {
				cout << x << ' ';
			}
		} else {
			cout << -1;
		}
	}
}

inline void D() {
	string s; cin >> s;
}

inline void E() {}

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