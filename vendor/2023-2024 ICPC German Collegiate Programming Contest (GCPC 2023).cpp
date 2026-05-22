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
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {
	ll n, m, k; cin >> n >> m >> k;
	vector<ll> worm(k);
	vector<vector<ll>> edge(n);
	for (ll &x: worm) {
		cin >> x;
		x --;
	}
	for (ll i = 0; i < m; i ++) {
		ll x, y; cin >> x >> y;
		edge[x - 1].push_back(y - 1);
		edge[y - 1].push_back(x - 1);
	}
	function<vector<ll>(ll)> bfs = [&] (ll start) {
		vector<bool> visited(n);
		vector<ll> res(n);
		queue<ll> q;
		q.push(start);
		visited[start] = true;
		while (q.size()) {
			ll cur = q.front();
			q.pop();
			for (ll next: edge[cur]) {
				if (!visited[next]) {
					visited[next] = true;
					q.push(next);
					res[next] = res[cur] + 1;
				}
			}
		}
		return res;
	};
	vector<ll> dis1 = bfs(0), disN = bfs(n - 1);
	ll s = 0, res;
	for (ll x: worm) {
		s += disN[x];
	}
	res = dis1[n - 1] * (k - 1);
	for (ll x: worm) {
		res = min(res, dis1[x] * (k - 1) + s - disN[x]);
	}
	ll gcd = __gcd(res, k - 1);
	cout << res / gcd << '/' << (k - 1) / gcd;
}

inline void D() {}

inline void E() {
	string s; cin >> s;
	for (char &ch: s) {
		ch = tolower(ch);
	}
	cout << s;
	for (ll i = 0; i + 1 < s.length(); i ++) {
		if (s[i] == s[i + 1] && s[i] == 's') {
			string t = s;
			t.erase(begin(t) + i);
			t[i] = 'B';
			cout << '\n' << t;
		}
	}
}

inline void F() {
	ll w, H; cin >> w >> H;
	ll curH = H;
	vector<ll> h(w);
	for (ll &x: h) {
		cin >> x;
		x = curH - x;
		if (x < 0) {
			return void(cout << "impossible");
		} else if (x & 1) {
			curH --;
		} else if (curH < H) {
			curH ++;
		}
	}
	cout << (curH == H ? "possible" : "impossible");
}

inline void G() {
	ll n, res = 0; cin >> n;
	for (ll i = 0; i < 10; i ++) {
		if (!i) {
			res += to_string(n).length();
			if (n > 9) {
				res --;
			}
		} else {
			for (ll j = i; j <= n; j = j * 10 + i) {
				res ++;
			}
		}
	}
	cout << res;
}

inline void H() {}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {
	string s; cin >> s;
	ll cur = 0, pos;
	for (ll i = 0; i < s.length(); i ++) {
		if (s[i] == '(') {
			cur ++;
		} else {
			cur --;
		}
		if (!cur) {
			pos = i;
			break;
		}
	}
	string t = s.substr(pos + 1) + s.substr(0, pos + 1);
	if (t == s) {
		cout << "no";
	} else {
		cout << t;
	}
}

inline void M() {
	ll d; cin >> d;
	if (d < 10) {
		cout << "11 47 97";
	} else {
		cout << "1 2 3";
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
//	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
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