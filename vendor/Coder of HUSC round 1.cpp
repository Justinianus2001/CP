#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define F first
#define S second
typedef long long ll;
typedef double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "C";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, res = 0, cur = 0; cin >> n;
	string s; cin >> s;
	for (char ch: s) {
		if (ch == '1') {
			cur = 3;
		}
		if (cur) {
			res ++;
			cur --;
		}
	}
	cout << res;
}

inline void B() {
	ll n, l, r; cin >> n;
	for (ll i = 2; ; i ++) {
		if (i & 1) {
			l = n / i - (i >> 1);
			r = n / i + (i >> 1);
			if (l < 1) {
				break;
			} else if (!(n % i)) {
				cout << l << ' ' << r << '\n';
			}
		} else {
			l = n / i + 1 - (i >> 1);
			r = n / i + (i >> 1);
			if (l < 1) {
				break;
			} else if (n % i == i >> 1) {
				cout << l << ' ' << r << '\n';
			}
		}
	}
}

inline void C() {
	ll n, num, deno; cin >> n;
	lf mn = DBL_MAX;
	vector<ll> val(n);
	vector<vector<ll>> edge(n);
	for (ll i = 1; i < n; i ++) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	for (ll &x: val) {
		cin >> x;
	}
	for (ll i = 0; i < n; i ++) {
		vector<bool> visited(n);
		stack<pair<ll, pair<ll, ll>>> q;
		q.push({i, {val[i], 1}});
		while (q.size()) {
			ll cur = q.top().F;
			pair<ll, ll> p = q.top().S;
			q.pop();
			if (!visited[cur]) {
				if ((lf)p.F / p.S < mn) {
					num = p.F;
					deno = p.S;
					mn = (lf)p.F / p.S;
				}
				visited[cur] = true;
				for (ll next: edge[cur]) {
					q.push({next, {p.F * val[next], p.S + 1}});
				}
			}
		}
	}
	ll gcd = __gcd(num, deno);
	cout << num / gcd << '/' << deno / gcd;
}

inline void D() {
	ll a, b, c, s; cin >> a >> b >> c >> s;
	lf resX, resY, resZ, res = 0, val, x, y, z, sum;
	cout << fixed << setprecision(6);
	sum = a + b + c, x = s * a / sum, y = s * b / sum, z = s * c / sum;
	if (a + b + c == 0) {
		cout << 0.0 << ' ' << 0.0 << ' ' << 0.0;
	} else {
		val = powl(x, a) * powl(y, b) * powl(z, c);
		res = val;
		resX = x, resY = y, resZ = z;
		cout << resX << ' ' << resY << ' ' << resZ;
	}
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