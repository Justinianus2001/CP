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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {}

inline void D() {
	ll n, h, w; cin >> n >> h >> w;
	while (n --) {
		char s, t; cin >> s >> t;
		if (s == 'Y' || !w) {
			cout << "Y ";
			h --;
			w ++;
		} else {
			cout << "N ";
		}
		if (t == 'Y' || !h) {
			cout << "Y\n";
			w --;
			h ++;
		} else {
			cout << "N\n";
		}
	}
}

inline void E() {
	ll n, k, e; cin >> n >> k >> e;
	
}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {
	ll r, c, res = 0; cin >> r >> c;
	vector<pair<ll, ll>> vp(r * c), moves = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
	for (ll i = 0; i < r; i ++) {
		for (ll j = 0; j < c; j ++) {
			ll x; cin >> x;
			vp[x - 1] = {i, j};
		}
	}
	function<ll(ll, ll)> bfs = [&] (ll x, ll y) {
		vector<vector<bool>> visited(r, vector<bool>(c));
		visited[x][y] = true;
		ll ans = 0;
		for (ll i = 0; i < r * c; i ++) {
			if (visited[vp[i].F][vp[i].S]) {
				ans ++;
				for (pair<ll, ll> move: moves) {
					ll nextX = vp[i].F + move.F, nextY = vp[i].S + move.S;
					if (nextX >= 0 && nextX < r && nextY >= 0 && nextY < c) {
						visited[nextX][nextY] = true;
					}
				}
			}
		}
		return ans;
	};
	for (ll i = 0; i < r; i ++) {
		for (ll j = 0; j < c; j ++) {
			res = max(res, bfs(i, j));
		}
	}
	cout << res;
}

inline void J() {}

inline void K() {}

inline void L() {}

inline void M() {
	ll r, c; cin >> r >> c; r ++;
	vector<string> vs(r);
	for (string &s: vs) {
		cin >> s;
	}
	vector<pair<ll, ll>> moves = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
	vector<vector<bool>> visited(r, vector<bool>(c));
	bool ok = false;
	function<void(ll, ll)> bfs = [&] (ll x, ll y) {
		queue<pair<ll, ll>> q;
		q.push({x, y});
		visited[x][y] = true;
		while (q.size()) {
			pair<ll, ll> cur = q.front(), next;
			q.pop();
			for (pair<ll, ll> move: moves) {
				next = {cur.F + move.F, (cur.S + move.S + c) % c};
				if (next.F >= 0 && next.F < r && !visited[next.F][next.S] && vs[next.F][next.S] == '0') {
					visited[next.F][next.S] = true;
					q.push(next);
				}
			}
		}
	};
	for (ll i = 0; i < c; i ++) {
		if (!visited[0][i] && vs[0][i] == '0') {
			bfs(0, i);
		}
	}
	for (ll i = 0; i < c; i ++) {
		ok = ok | visited[r - 1][i];
	}
	cout << (ok ? 'Y' : 'N');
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