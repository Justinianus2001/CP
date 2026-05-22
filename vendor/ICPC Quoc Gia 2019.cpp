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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

inline void A() {}

inline void B() {}

struct point {
	ll x, y, z;
};

inline void C() {
	while (true) {
		ll a, b, c, m;
		cin >> a;
		if (a == -1) {
			break;
		}
		cin >> b >> c >> m;
		vector<point> P(m);
		vector<pair<point, point>> cor(m);
		bool ok = true;
		ll s = 0;
		for (point &p: P) {
			cin >> p.x >> p.y >> p.z;
			if (p.x < 1 || p.x > a || p.y < 1 || p.y > b || p.z < 1 || p.z > c) {
				ok = false;
			}
		}
		for (pair<point, point> p: cor) {
			cin >> p.F.x >> p.F.y >> p.F.z >> p.S.x >> p.S.y >> p.S.z;
			if (p.F.x < 1 || p.F.x > a || p.F.y < 1 || p.F.y > b || p.F.z < 1 || p.F.z > c
			|| p.S.x < 1 || p.S.x > a || p.S.y < 1 || p.S.y > b || p.S.z < 1 || p.S.z > c
			|| p.S.x < p.F.x || p.S.y < p.F.y || p.S.z < p.F.z) {
				ok = false;
			}
			s += (p.S.x - p.F.x + 1) * (p.S.y - p.F.y + 1) * (p.S.z - p.F.z + 1);
		}
		if (!ok || s != a * b * c) {
			ok = false;
			goto END;
		}
		for (ll i = 0; i < m; i ++) {
			if (cor[i].F.x > P[i].x && cor[i].S.x < P[i].x
			&& cor[i].F.y > P[i].y && cor[i].S.y < P[i].y
			&& cor[i].F.z > P[i].z && cor[i].S.z < P[i].z) {
				ok = false;
				goto END;
			}
		}
		for (ll i = 0; i < m; i ++) {
			for (ll j = 0; j < m; j ++) {
				if (i != j && cor[i].S.x > cor[j].F.x && cor[i].S.y > cor[j].F.y && cor[i].S.z > cor[j].F.z) {
					ok = false;
					goto END;
				}
			}
		}
		END:;
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void D() {}

inline void E() {}

inline void F() {
	ll na, nb, nc; cin >> na >> nb >> nc;
	vector<ll> a(na), b(nb), c(nc);
	unordered_map<ll, ll> A, B, C;
	for (ll &x: a) {
		cin >> x;
		A[x] ++;
	}
	for (ll &x: b) {
		cin >> x;
		B[x] ++;
	}
	for (ll &x: c) {
		cin >> x;
		C[x] ++;
	}
	sort(begin(a), end(a));
	sort(begin(b), end(b));
	sort(begin(c), end(c));
	ll i3 = -1;
	for (ll i = nc - 1; i >= 0; i --) {
		if (a.back() + b.back() > c[i]) {
			i3 = i;
			break;
		}
	}
	if (i3 == -1) {
		cout << 0;
	} else {
		ll s = 0;
		for (ll x: a) {
			ll up = c[i3] * c[i3] + x * x, down = c[i3] * c[i3] - x * x;
			if (up > 0 && (ll)sqrt(up) * (ll)sqrt(up) == up && c[i3] + x > (ll)sqrt(up) && c[i3] + (ll)sqrt(up) > x && x + (ll)sqrt(up) > c[i3]) {
				s += B[(ll)sqrt(up)] * C[c[i3]];
			}
			if (down > 0 && (ll)sqrt(down) * (ll)sqrt(down) == down && c[i3] + x > (ll)sqrt(down) && c[i3] + (ll)sqrt(down) > x && x + (ll)sqrt(down) > c[i3]) {
				s += B[(ll)sqrt(down)] * C[c[i3]];
			}
		}
		cout << s;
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