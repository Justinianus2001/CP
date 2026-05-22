/*
	Name: The 19th Zhejiang Provincial Collegiate Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 10/09/23 08:52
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
const string FNAME = "H";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll a, b; cin >> a >> b;
		if (a == b) {
			cout << 0 << '\n';
		} else if (a < b) {
			if (a % 2 == b % 2) {
				cout << 2 + ((b - a) / 2 % 2 != 1) << '\n';
			} else {
				cout << 1 << '\n';
			}
		} else {
			cout << 2 - (a % 2 == b % 2) << '\n';
		}
	}
}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

//	bcSabc
//	bcXabcY
//	bXCabcY
//	bXabcCY
//	bXabYC
inline void H() {
	//	Step 1
	cout << "S=XY\n";

	//	Step 2
	cout << "Ya=aY\n";
	cout << "Yb=bY\n";
	cout << "Yc=cY\n";

	//	Check OK
	cout << "XY=(return)1\n";

	//	Step 7
	cout << "FA=a1F\n";
	cout << "FB=b2F\n";
	cout << "FC=c3F\n";

	//	Step 8
	cout << "1F=Y\n";
	cout << "2F=Y\n";
	cout << "3F=Y\n";

	//	Step 9
	cout << "a1=1a\n";
	cout << "a2=2a\n";
	cout << "a3=3a\n";
	cout << "b1=1b\n";
	cout << "b2=2b\n";
	cout << "b3=3b\n";
	cout << "c1=1c\n";
	cout << "c2=2c\n";
	cout << "c3=3c\n";

	//	Step 10
	cout << "X1=aX\n";
	cout << "X2=bX\n";
	cout << "X3=cX\n";

	//	Step 4
	cout << "Aa=aA\n";
	cout << "Ab=bA\n";
	cout << "Ac=cA\n";
	cout << "Ba=aB\n";
	cout << "Bb=bB\n";
	cout << "Bc=cB\n";
	cout << "Ca=aC\n";
	cout << "Cb=bC\n";
	cout << "Cc=cC\n";

	//	Step 5
	cout << "aAY=YA\n";
	cout << "bBY=YB\n";
	cout << "cCY=YC\n";

	//	Step 6
	cout << "AY=1F\n";
	cout << "BY=2F\n";
	cout << "CY=3F\n";

	//	Step 3
	cout << "aX=XA\n";
	cout << "bX=XB\n";
	cout << "cX=XC\n";

	//	Fail
	cout << "=(return)0\n";
}

class Hashing {
	private:
		ll mod1 = 1e9 + 7, mod2 = 1e9 + 3, base = 31;
		vector<ll> p1, p2, h1, h2;
	public:
		Hashing(string str) {
			ll n = str.size();
			p1.assign(n + 1, 1);
			p2.assign(n + 1, 1);
			h1.assign(n + 1, 0);
			h2.assign(n + 1, 0);
			for (ll i = 1; i <= n; i ++) {
				p1[i] = (p1[i - 1] * base) % mod1;
				p2[i] = (p2[i - 1] * base) % mod2;
				h1[i] = (h1[i - 1] * base + str[i - 1] - 'a' + 1) % mod1;
				h2[i] = (h2[i - 1] * base + str[i - 1] - 'a' + 1) % mod2;
			}
		}
		pair<ll, ll> get(ll l, ll r) {
			ll Hash1 = (h1[r] - h1[l - 1] * p1[r - l + 1] % mod1 + mod1) % mod1;
			ll Hash2 = (h2[r] - h2[l - 1] * p2[r - l + 1] % mod2 + mod2) % mod2;
			return make_pair(Hash1, Hash2);
		}
};

inline void I() {
	ll n, q; cin >> n >> q;
	string s, t; cin >> s;
	t = s;
	reverse(begin(t), end(t));
	Hashing h1(s), h2(t);
	while (q --) {
		ll x, y; cin >> x >> y;
		if (h1.get(x, y) == h2.get(n - y + 1, n - x + 1)) {
			cout << "Budada\n";
		} else {
			cout << ((y - x) % 2 == 1 ? "Budada" : "Putata") << '\n';
		}
	}
}

inline void J() {}

inline void K() {}

inline void L() {
	ll n, res = 0; cin >> n;
	vector<ll> pre(n + 1), a(n);
	for (ll &x: a) {
		cin >> x;
	}
	sort(begin(a), end(a));
	for (ll i = 0; i < n; i ++) {
		pre[i + 1] = pre[i] + a[i];
	}
	for (ll i = 1; i <= n; i ++) {
		lf avg = (lf)pre[i] / i;
		ll l = 1, r = i;
		while (l < r) {
			ll m = (l + r) >> 1;
			if (a[m] > avg) {
				r = m;
			} else {
				l = m + 1;
			}
		}
		res = max(res, i - l);
	}
	cout << res;
}

inline void M() {
	ll n, m, CType = 0, SType = 0; cin >> n >> m;
	vector<vector<bool>> ok(n, vector<bool>(m));
	vector<string> form =
	{
		"######",
		"##..##",
		"#....#",
		"#....#",
		"##..##",
		"######",
	}, vs(n);
	for (string &s: vs) {
		cin >> s;
	}
	for (ll i = 0; i < n - 5; i ++) {
		for (ll j = 0; j < m - 5; j ++) {
			bool flag = true;
			for (ll I = 0; I < 6; I ++) {
				for (ll J = 0; J < 6; J ++) {
					if (vs[i + I][j + J] != form[I][J]) {
						flag = false;
						goto END;
					}
				}
			}
			END:;
			if (flag) {
				ok[i][j] = true;
				SType ++;
			}
		}
	}
	for (ll i = 0; i < n; i ++) {
		for (ll j = 0; j < m; j ++) {
			if (ok[i][j] && ((i + 7 < n && ok[i + 7][j]) || (j + 7 < m && ok[i][j + 7]))) {
				SType -= 2;
				CType ++;
			}
		}
	}
	cout << CType << ' ' << SType;
}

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
