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
	ll n, s, r, res = 0; cin >> n >> s >> r;
	vector<bool> ok(n + 1, true);
	while (s --) {
		ll x; cin >> x;
		ok[x] = false;
	}
	while (r --) {
		ll x; cin >> x;
		for (ll i = max(x - 1, 1LL); i <= min(x + 1, n); i ++) {
			if (!ok[i]) {
				ok[i] = true;
				break;
			}
		}
	}
	for (ll i = 1; i <= n; i ++) {
		res += ok[i];
	}
	cout << n - res;
}

inline void B() {
	ll n, a, b, c, d; cin >> n >> a >> b >> c >> d;
	ll res = min((n + a - 1) / a * b, (n + c - 1) / c * d);
	for (ll i = 0; i <= 1e6; i ++) {
		if (n / a >= i) {
			res = min(res, (n / a - i) * b + ((n % a) + a * i + c - 1) / c * d);
		}
		if (n / c >= i) {
			res = min(res, (n / c - i) * d + ((n % c) + c * i + a - 1) / a * b);
		}
	}
	cout << res;
}

inline void C() {
	ll n, res = 0; cin >> n;
	vector<pair<pair<ll, ll>, ll>> vp(n + 1);
	vector<ll> dp(n + 1, 0);
    for (ll i = 1; i <= n; i ++) {
    	cin >> vp[i].F.F >> vp[i].F.S >> vp[i].S;
    }
    sort(begin(vp), end(vp));
    for (ll i = 1; i <= n; i ++) {
        for (ll j = 0; j < i; j ++) {
            if (vp[i].F.F - vp[j].F.F >= abs(vp[i].F.S - vp[j].F.S)) {
                dp[i] = max(dp[i], dp[j] + vp[i].S);
            }
        }
        res = max(res, dp[i]);
    }
	cout << res;
}

inline void D() {
	char ch;
	string t;
	ll res = INT_MAX;
	while (cin >> ch) {
		t += ch;
	}
	function<void(ll, stack<ll>, string)> f = [&] (ll x, stack<ll> stk, string s) {
		if (x == t.length()) {
			res = min(res, (ll)s.length() + (ll)stk.size() - (ll)t.length());
		} else {
			if (t[x] == '(' || t[x] == '[' || t[x] == '{') {
				stk.push(t[x]);
				s += x;
				f(x + 1, stk, s);
			} else if ((t[x] == ')' && stk.size() && stk.top() == '(')  || (t[x] == ']' && stk.size() && stk.top() == '[') || (t[x] == '}' && stk.size() && stk.top() == '{')) {
				stk.pop();
				s += x;
				f(x + 1, stk, s);
			} else {
				while (true);
			}
		}
	};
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