/*
	Name: ICPC Central Russia Regional Contest, 2021
	Copyright: 
	Author: Justinianus
	Date: 17/09/23 08:57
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
const string FNAME = "L";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {}

inline void B() {}

inline void C() {}

inline void D() {}

inline void E() {
	ll n; cin >> n;
	vector<ll> m(4), lst[4];
	for (ll &x: m) {
		cin >> x;
	}
	for (ll k = 0; k < 4; k ++) {
		lst[k].push_back(0);
		for (ll i = 0; i < m[k]; i ++) {
			ll x; cin >> x;
			lst[k].push_back(x);
		}
	}
	ll dp[m[0] + 1][m[1] + 1][m[2] + 1][m[3] + 1];
	for (ll i = 0; i <= m[0]; i ++) {
		for (ll j = 0; j <= m[1]; j ++) {
			for (ll k = 0; k <= m[2]; k ++) {
				for (ll l = 0; l <= m[3]; l ++) {
					if (!i && !j && !k && !l) {
						dp[i][j][k][l] = 0;
					} else {
						dp[i][j][k][l] = INT_MAX;
						if (i) {
							ll I = i, J = j, K = k, L = l;
							while (I && lst[0][I] == lst[0][i]) I --;
							while (J && lst[1][J] == lst[0][i]) J --;
							while (K && lst[2][K] == lst[0][i]) K --;
							while (L && lst[3][L] == lst[0][i]) L --;
							dp[i][j][k][l] = min(dp[i][j][k][l], dp[I][J][K][L] + 1);
						}
						if (j) {
							ll I = i, J = j, K = k, L = l;
							while (I && lst[0][I] == lst[1][j]) I --;
							while (J && lst[1][J] == lst[1][j]) J --;
							while (K && lst[2][K] == lst[1][j]) K --;
							while (L && lst[3][L] == lst[1][j]) L --;
							dp[i][j][k][l] = min(dp[i][j][k][l], dp[I][J][K][L] + 1);
						}
						if (k) {
							ll I = i, J = j, K = k, L = l;
							while (I && lst[0][I] == lst[2][k]) I --;
							while (J && lst[1][J] == lst[2][k]) J --;
							while (K && lst[2][K] == lst[2][k]) K --;
							while (L && lst[3][L] == lst[2][k]) L --;
							dp[i][j][k][l] = min(dp[i][j][k][l], dp[I][J][K][L] + 1);
						}
						if (l) {
							ll I = i, J = j, K = k, L = l;
							while (I && lst[0][I] == lst[3][l]) I --;
							while (J && lst[1][J] == lst[3][l]) J --;
							while (K && lst[2][K] == lst[3][l]) K --;
							while (L && lst[3][L] == lst[3][l]) L --;
							dp[i][j][k][l] = min(dp[i][j][k][l], dp[I][J][K][L] + 1);
						}
					}
				}
			}
		}
	}
	cout << dp[m[0]][m[1]][m[2]][m[3]];
}

inline void F() {}

inline void G() {
	ll n, m, M = 0, K = 0, res = 0; cin >> n;
	vector<ll> fac(n), igor(n), other(n);
	vector<bool> visited(n);
	vector<vector<ll>> edge(n);
	cin >> m;
	while (m --) {
		ll x; cin >> x;
		M ++;
		fac[x - 1] ++;
	}
	cin >> m;
	while (m --) {
		ll x; cin >> x;
		K ++;
		igor[x - 1] ++;
	}
	cin >> m;
	while (m --) {
		ll x; cin >> x;
		other[x - 1] ++;
	}
	cin >> m;
	while (m --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	for (ll i = 0; i < n; i ++) {
		if (!visited[i]) {
			ll need = 0, have1 = 0, have2 = 0;
			queue<ll> q;
			q.push(i);
			while (q.size()) {
				ll cur = q.front();
				q.pop();
				if (!visited[cur]) {
					visited[cur] = true;
					need += fac[cur];
					have1 += igor[cur];
					have2 += other[cur];
					for (ll next: edge[cur]) {
						q.push(next);
					}
				}
			}
			res += min(need, have2);
		}
	}
	cout << min(M, K) << ' ' << min(res, M - min(M, K));
}

inline void H() {}

inline void I() {}

inline bool isPrime(ll num) {
	if (num == 2 || num == 3) {
		return true;
	}
	if (num <= 1 || !(num % 2) || !(num % 3)) {
		return false;
	}
	for (ll div = 5; div * div <= num; div += 6) {
		if (!(num % div) || !(num % (div + 2))) {
			return false;
		}
	}
	return true;
}

inline void J() {
	ll n; cin >> n;
	vector<ll> v;
	for (ll i = 2; i <= 1e6; i += 2 + (i != 2)) {
		if (!(n % i)) {
			v.push_back(i);
			n /= i;
		}
	}
	for (ll i = 2; i <= 1e6; i += 2 + (i != 2)) {
		if (!(n % i)) {
			v.push_back(i);
			n /= i;
		}
	}
	for (ll i = 2; i <= 1e6; i += 2 + (i != 2)) {
		if (!(n % i)) {
			v.push_back(i);
			n /= i;
		}
	}
	for (ll i = 2; i <= 1e6; i += 2 + (i != 2)) {
		if (!(n % i)) {
			v.push_back(i);
			n /= i;
		}
	}
	for (ll i = 2; i <= 1e6; i += 2 + (i != 2)) {
		if (!(n % i)) {
			v.push_back(i);
			n /= i;
		}
	}
	for (ll i = 2; i <= 1e6; i += 2 + (i != 2)) {
		if (!(n % i)) {
			v.push_back(i);
			n /= i;
		}
	}
	if (isPrime(n)) {
		v.push_back(n);
	}
	if (v.size() == 6) {
		for (ll x: v) {
			cout << x << ' ';
		}
	} else {
		cout << -1;
	}
}

inline void K() {}

inline void L() {
	
}
//	3	3
//	5	1 2
//	6	1 5
//	7	2 3
//	8	2 7
//	9	3 6
//	14	9 3
//	15	10 5
//	16	12 2
//	17	13 5
//	18	15 3
//	19	16 7
//	20	18 6
//	25	3 11
//	26	3 24
//	

inline void M() {}

inline void N() {}

struct cell {
	ll x, y;
};

inline void O() {
	vector<string> vs(10);
	for (string &s: vs) {
		cin >> s;
	}
	vector<vector<bool>> ship(10, vector<bool>(10)), shot(10, vector<bool>(10));
	vector<vector<cell>> lst;
	for (ll i = 0; i < 10; i ++) {
		for (ll j = 0; j < 10; j ++) {
			if (vs[i][j] == '#' && !ship[i][j]) {
				vector<cell> v = {{i, j}};
				ship[i][j] = true;
				if (i + 1 < 10 && vs[i + 1][j] == '#') {
					for (ll k = i + 1; k < 10; k ++) {
						if (vs[k][j] == '#' && !ship[k][j]) {
							v.push_back({k, j});
							ship[k][j] = true;
						} else {
							break;
						}
					}
				}
				if (j + 1 < 10 && vs[i][j + 1] == '#') {
					for (ll k = j + 1; k < 10; k ++) {
						if (vs[i][k] == '#' && !ship[i][k]) {
							v.push_back({i, k});
							ship[i][k] = true;
						} else {
							break;
						}
					}
				}
				lst.push_back(v);
			}
		}
	}
	ll q; cin >> q;
	while (q --) {
		string s; cin >> s;
		if (s == "SHOW") {
			ll A = 0, B = 0, C = 0;
			for (vector<cell> v: lst) {
				bool isShot = false, isNotShot = false;
				for (cell c: v) {
					if (shot[c.x][c.y]) {
						isShot = true;
					} else {
						isNotShot = true;
					}
				}
				if (isShot) {
					if (isNotShot) {
						B ++;
					} else {
						C ++;
					}
				} else {
					A ++;
				}
			}
			cout << A << ' ' << B << ' ' << C << '\n';
		} else {
			ll x, y; cin >> x >> y;
			shot[x - 1][y - 1] = true;
		}
	}
}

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
