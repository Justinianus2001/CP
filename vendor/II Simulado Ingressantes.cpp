/*
	Name: II Simulado Ingressantes
	Copyright: 
	Author: Justinianus
	Date: 07/10/23 09:50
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
		ll a, b; cin >> a >> b;
		cout << (__gcd(a, b) > 1 ? "Sim" : "Nao") << '\n';
	}
}

inline void B() {
	ll n, res = 0; cin >> n;
	while (n) {
		n >>= 1;
		res ++;
	}
	cout << res;
}

inline void C() {
	ll x, y; cin >> x >> y;
	while (true) {
		ll a, b;
		cout << (x > y ? 1 : 2) << ' ' << abs(x - y) << endl;
		x = y = min(x, y);
		if (!(x + y)) {
			break;
		}
		cin >> a >> b;
		a == 1 ? x -= b : y -= b;
	}
}

inline void D() {
	vector<string> vs(8);
	for (string &s: vs) {
		cin >> s;
	}
	string s; cin >> s;
	bool ok = false;
	ll x = '8' - s[1], y = s[0] - 'a';
	function<bool(ll, ll)> check = [&] (ll i, ll j) {
		while (true) {
			if (i != x) {
				i < x ? i ++ : i --;
			}
			if (j != y) {
				j < y ? j ++ : j --;
			}
			if (i == x && j == y) {
				return true;
			} else if (vs[i][j] != '.') {
				return false;
			}
		}
	};
	for (ll i = 0; i < 8; i ++) {
		for (ll j = 0; j < 8; j ++) {
			ll difX = i - x, difY = j - y, absX = abs(difX), absY = abs(difY), sumAbs = absX + absY;
			if ((vs[i][j] == 'p' && difX == 1 && absY == 1)
				|| (vs[i][j] == 'c' && min(absX, absY) == 1 && max(absX, absY) == 2)
				|| ((vs[i][j] == 't' || vs[i][j] == 'r') && check(i, j) && sumAbs == max(absX, absY))
				|| ((vs[i][j] == 'b' || vs[i][j] == 'r') && check(i, j) && absX == absY)
				|| (vs[i][j] == 'k' && max(absX, absY) <= 1)) {
				ok = true;
				goto END;
			}
		}
	}
	END:;
	cout << (ok ? "Sim" : "Nao");
}

inline void E() {
	ll n, m; cin >> n >> m;
	vector<ll> pre(n + 1);
	for (ll i = 1; i <= n; i ++) {
		ll x; cin >> x;
		pre[i] = pre[i - 1] + x;
	}
	while (m --) {
		ll l, r; cin >> l >> r;
		cout << (!((pre[r] - pre[l - 1]) % 2) ? "Sim" : "Nao") << '\n';
	}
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
