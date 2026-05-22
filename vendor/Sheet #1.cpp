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
	string s; cin >> s;
	cout << "Hello, " << s;
}

inline void B() {
	string s;
	while (cin >> s) {
		cout << s << '\n';
	}
}

inline void C() {
	ll x, y; cin >> x >> y;
	cout << x << " + " << y << " = " << x + y << '\n';
	cout << x << " * " << y << " = " << x * y << '\n';
	cout << x << " - " << y << " = " << x - y << '\n';
}

inline void D() {
	ll a, b, c, d; cin >> a >> b >> c >> d;
	cout << "Difference = " << (a * b) - (c * d);
}

inline void E() {
	lf r; cin >> r;
	cout << fixed << setprecision(9) << r * r * 3.141592653;
}

inline void F() {
	ll n, m; cin >> n >> m;
	cout << (n % 10) + (m % 10);
}

inline void G() {
	ll n; cin >> n;
	cout << n * (n + 1) / 2;
}

inline void H() {
	lf a, b; cin >> a >> b;
	cout << "floor " << a << " / " << b << " = " << floor(a / b) << '\n';
	cout << "ceil " << a << " / " << b << " = " << ceil(a / b) << '\n';
	cout << "round " << a << " / " << b << " = " << round(a / b) << '\n';
}

inline void I() {
	ll a, b; cin >> a >> b;
	cout << (a >= b ? "Yes" : "No");
}

inline void J() {
	ll a, b; cin >> a >> b;
	cout << (!(a % b) || !(b % a) ? "Multiples" : "No Multiples");
}

inline void K() {
	ll a, b, c; cin >> a >> b >> c;
	cout << min({a, b, c}) << ' ' << max({a, b, c});
}

inline void L() {
	string f1, s1, f2, s2; cin >> f1 >> s1 >> f2 >> s2;
	cout << (s1 == s2 ? "ARE Brothers" : "NOT");
}

inline void M() {
	char ch; cin >> ch;
	if (isalpha(ch)) {
		cout << "ALPHA\n" << (isupper(ch) ? "IS CAPITAL" : "IS SMALL");
	} else {
		cout << "IS DIGIT";
	}
}

inline void N() {
	char ch; cin >> ch;
	cout << (char)(ch + (isupper(ch) ? 32 : -32));
}

inline void O() {
	string s; cin >> s;
	ll pos = s.find_first_of("+-*/"), a = stoll(s.substr(0, pos)), b = stoll(s.substr(pos + 1));
	if (s[pos] == '+') {
		cout << a + b;
	} else if (s[pos] == '-') {
		cout << a - b;
	} else if (s[pos] == '*') {
		cout << a * b;
	} else if (s[pos] == '/') {
		cout << a / b;
	}
}

inline void P() {
	string x; cin >> x;
	cout << (x[0] & 1 ? "ODD" : "EVEN");
}

inline void Q() {
	lf x, y; cin >> x >> y;
	if (x == 0 && y == 0) {
		cout << "Origem";
	} else if (y == 0) {
		cout << "Eixo X";
	} else if (x == 0) {
		cout << "Eixo Y";
	} else if (x > 0 && y > 0) {
		cout << "Q1";
	} else if (x < 0 && y > 0) {
		cout << "Q2";
	} else if (x < 0 && y < 0) {
		cout << "Q3";
	} else if (x > 0 && y < 0) {
		cout << "Q4";
	}
}

inline void R() {
	ll n; cin >> n;
	cout << n / 365 << " years\n";
	cout << (n % 365) / 30 << " months\n";
	cout << (n % 365) % 30 << " days\n";
}

inline void S() {
	lf x; cin >> x;
	if (x >= 0 && x <= 25) {
		cout << "Interval [0,25]";
	} else if (x > 25 && x <= 50) {
		cout << "Interval (25,50]";
	} else if (x > 50 && x <= 75) {
		cout << "Interval (50,75]";
	} else if (x > 75 && x <= 100) {
		cout << "Interval (75,100]";
	} else {
		cout << "Out of Intervals";
	}
}

inline void T() {
	ll a, b, c; cin >> a >> b >> c;
	vector<ll> v = {a, b, c};
	sort(begin(v), end(v));
	for (ll x: v) {
		cout << x << '\n';
	}
	cout << '\n' << a << '\n' << b << '\n' << c;
}

inline void U() {
	lf x; cin >> x;
	if (x == (ll)x) {
		cout << "int " << x;
	} else {
		cout << "float " << (ll)x << ' ' << x - (ll)x;
	}
}

inline void V() {
	ll a, b;
	char ch; cin >> a >> ch >> b;
	if (ch == '>') {
		cout << (a > b ? "Right" : "Wrong");
	} else if (ch == '<') {
		cout << (a < b ? "Right" : "Wrong");
	} else if (ch == '=') {
		cout << (a == b ? "Right" : "Wrong");
	}
}

inline void W() {
	char ch, eq;
	ll a, b, c; cin >> a >> ch >> b >> eq >> c;
	if (ch == '+') {
		cout << (a + b == c ? "Yes" : to_string(a + b));
	} else if (ch == '-') {
		cout << (a - b == c ? "Yes" : to_string(a - b));
	} else if (ch == '*') {
		cout << (a * b == c ? "Yes" : to_string(a * b));
	}
}

inline void X() {
	ll l1, r1, l2, r2; cin >> l1 >> r1 >> l2 >> r2;
	ll L = max(l1, l2), R = min(r1, r2);
	if (L <= R) {
		cout << L << ' ' << R;
	} else {
		cout << -1;
	}
}

inline void Y() {
	ll a, b, c, d; cin >> a >> b >> c >> d;
	cout << setfill('0') << setw(2) << (a % 100) * (b % 100) * (c % 100) * (d % 100) % 100;
}

inline void Z() {
	ll a, b, c, d; cin >> a >> b >> c >> d;
	cout << (b * log(a) > d * log(c) ? "YES" : "NO");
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