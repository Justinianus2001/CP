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
const string FNAME = "J";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void Try(ll x, ll y, ll k) {
	if (!k) {
		cout << string(x - 1, 'D');
		for (ll i = 1; i < y; i ++) {
			cout << "RRULD";
		}
	} else {
		if (!(k % 4)) {
			Try(x - 1, y, k >> 1);
			cout << "D";
		} else {
			Try(x, y - 1, k - 2);
			cout << "R";
		}
	}
}

inline void H() {
	ll t, n; cin >> t >> n;
	while (t --) {
		ll k; cin >> k;
		if (k & 1) {
			cout << "-1\n";
		} else {
			cout << "DRUL";
			Try(n, n, k);
			cout << '\n';
		}
	}
}

inline void I() {}

inline vector<vector<lf>> matrixMultiply(vector<vector<lf>> lhs, vector<vector<lf>> rhs) {
	assert(lhs[0].size() == rhs.size());
	vector<vector<lf>> res(lhs.size(), vector<lf>(rhs[0].size(), 0LL));
	for (ll lIdx = 0; lIdx < lhs.size(); lIdx ++) {
		for (ll rIdx = 0; rIdx < rhs[0].size(); rIdx ++) {
			for (ll mIdx = 0; mIdx < lhs[0].size(); mIdx ++) {
				res[lIdx][rIdx] += lhs[lIdx][mIdx] * rhs[mIdx][rIdx];
			}
		}
	}
	return res;
}

//	https://en.wikipedia.org/wiki/Rotation_matrix#Rotation_matrix_from_axis_and_angle
inline vector<vector<lf>> rotate3DPointFromAxis(vector<lf> axis, vector<lf> point, lf angle) { // angle input in radian
	assert(axis.size() == 3);
	assert(point.size() == 3);
	lf mean = sqrt(axis[0] * axis[0] + axis[1] * axis[1] + axis[2] * axis[2]), cosA = cos(angle), sinA = sin(angle);
	axis = {axis[0] / mean, axis[1] / mean, axis[2] / mean};
	return matrixMultiply({point}, {
		{cosA + axis[0] * axis[0] * (1 - cosA), axis[0] * axis[1] * (1 - cosA) - axis[2] * sinA, axis[0] * axis[2] * (1 - cosA) + axis[1] * sinA},
		{axis[0] * axis[1] * (1 - cosA) + axis[2] * sinA, cosA + axis[1] * axis[1] * (1 - cosA), axis[1] * axis[2] * (1 - cosA) - axis[0] * sinA},
		{axis[0] * axis[2] * (1 - cosA) - axis[1] * sinA, axis[1] * axis[2] * (1 - cosA) + axis[0] * sinA, cosA + axis[2] * axis[2] * (1 - cosA)}});
}

inline void J() {
	ll t; cin >> t;
	while (t --) {
		lf a, b, c, x, y, z, r; cin >> a >> b >> c >> x >> y >> z >> r;
		r = r * PI / 180;
		vector<vector<lf>> pos = rotate3DPointFromAxis({a, b, c}, {x, y, z}, r);
		vector<vector<lf>> neg = rotate3DPointFromAxis({a, b, c}, {x, y, z}, -r);
		cout << fixed << setprecision(6);
		if (pos[0][2] - neg[0][2] > 0) {
			cout << pos[0][0] << ' ' << pos[0][1] << ' ' << pos[0][2] << '\n';
		} else {
			cout << neg[0][0] << ' ' << neg[0][1] << ' ' << neg[0][2] << '\n';
		}
	}
}

inline void K() {}

inline void L() {}

inline void M() {
	map<string, char> dict = {{"iu", 'q'}, {"ei", 'w'}, {"uan", 'r'},
	{"ue", 't'}, {"un", 'y'}, {"sh", 'u'}, {"ch", 'i'}, {"uo", 'o'}, {"ie", 'p'},
	{"ong", 's'}, {"iong", 's'}, {"ai", 'd'}, {"en", 'f'}, {"eng", 'g'}, {"ang", 'h'},
	{"an", 'j'}, {"uai", 'k'}, {"ing", 'k'}, {"uang", 'l'}, {"iang", 'l'},
	{"ou", 'z'}, {"ia", 'x'}, {"ua", 'x'}, {"ao", 'c'}, {"zh", 'v'}, {"ui", 'v'},
	{"in", 'b'}, {"iao", 'n'}, {"ian", 'm'}};
	for (char ch = 'a'; ch <= 'z'; ch ++) {
		string s;
		s += ch;
		dict[s] = ch;
	}
	string s;
	while (getline(cin, s)) {
		stringstream ss(s);
		string t;
		while (ss >> t) {
			if (t.length() == 1) {
				cout << t << t << ' ';
			} else if (t.length() == 2) {
				cout << t << ' ';
			} else {
				if (dict.count(t.substr(0, 3))) {
					if (t.length() == 3) {
						cout << t[0] << dict[t.substr(0, 3)] << ' ';
						continue;
					}
					cout << dict[t.substr(0, 3)];
					t = t.substr(3);
				} else if (dict.count(t.substr(0, 2))) {
					cout << dict[t.substr(0, 2)];
					t = t.substr(2);
				} else {
					cout << t[0];
					t = t.substr(1);
				}
				cout << dict[t] << ' ';
			}
		}
		cout << '\n';
	}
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