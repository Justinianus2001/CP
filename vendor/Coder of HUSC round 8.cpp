/*
	Name: Coder of HUSC round 8
	Copyright: 
	Author: Justinianus
	Date: 16/08/23 19:37
	Description: 
*/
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	string s;
	while (cin >> s) {
		if (next_permutation(begin(s), end(s))) {
			cout << s << '\n';
		} else {
			cout << "no answer\n";
		}
	}
}

struct circle {
	lf x, r;
};

inline void B() {
	ll n, res = 1; cin >> n;
	vector<circle> lst(n);
	map<lf, ll> mp;
	for (circle &i: lst) {
		cin >> i.x >> i.r;
		L[i.x - i.r] ++;
		R[i.x + i.r + 0.5] ++;
	}
	
}

inline void C() {
	ll n, k, m; cin >> n >> k >> m;
	map<ll, ll> mp;
	for (ll i = 1; i <= 'Z' - 'A' + 1; i ++) {
		mp[i] = 1;
	}
	for (ll i = 1; i < n; i ++) {
		map<ll, ll> MP;
		for (pair<ll, ll> p: mp) {
			for (ll j = 1; j <= 'Z' - 'A' + 1; j ++) {
				MP[((p.F * 33) ^ j) % (1 << m)] += p.S;
			}
		}
		mp = MP;
	}
	cout << mp[k];
}

inline void D() {
	ll n, m; cin >> n >> m;
	vector<vector<ll>> edge(n);
	vector<ll> dist(n, INT_MAX), cnt(n, 0);
	while (m --) {
		ll a, b; cin >> a >> b;
		a --, b --;
		edge[a].push_back(b);
		edge[b].push_back(a);
	}
	function<void(ll)> bfs = [&] (ll start) {
		queue<ll> q;
		q.push(start);
		dist[start] = 0;
		cnt[start] = 1;
		while (q.size()) {
			ll cur = q.front();
			q.pop();
			for (ll next: edge[cur]) {
				if (dist[cur] + 1 < dist[next]) {
					dist[next] = dist[cur] + 1;
					cnt[next] = cnt[cur];
					q.push(next);
				} else if (dist[cur] + 1 == dist[next]) {
					cnt[next] = (cnt[next] + cnt[cur]) % MOD;
				}
			}
		}
	};
	bfs(0);
	cout << cnt[n - 1];
}

struct platform {
	ll x, y, a, b, id;
};

inline void E() {
	// ll n; cin >> n;
	// vector<platform> lst(n);
	// vector<bool> ok(n, true);
	// map<ll, vector<ll>> mp;
	// for (ll i = 0; i < n; i ++) {
	// 	cin >> lst[i].x >> lst[i].y >> lst[i].a >> lst[i].b;
	// 	lst[i].id = i;
	// 	mp[lst[i].x + lst[i].a - 1].push_back(i);
	// }
	// sort(begin(lst), end(lst), [] (platform a, platform b) {
	// 	return a.x < b.x;
	// });
	// set<pair<ll, ll>> st;
	// auto it = begin(mp);
	// for (ll i = 0; i < n; i ++) {
	// 	while (it != end(mp) && it->F <= lst[i].x) {
	// 		for (ll id: it->S) {
	// 			st.erase({lst[id].y, id});
	// 		}
	// 		it ++;
	// 	}
	// 	if (st.size()) {
	// 		if (begin(st)->F > lst[i].y) {
	// 			ok[lst[i].id] = false;
	// 		} else {
	// 			ok[begin(st)->S] = false;
	// 		}
	// 	}
	// 	st.insert({lst[i].y, lst[i].id});
	// }
	ll n; cin >> n;
	vector<bool> ok(n + 1, true);
	map<pair<ll, ll>, ll> mp;
	for (ll i = 1; i <= n; i ++) {
		ll x, y, a, b; cin >> x >> y >> a >> b;
		for (ll X = x; X <= x + a; X ++) {
			for (ll Y = y; Y <= y + b; Y ++) {
				if (mp[{X, Y}]) {
					ok[mp[{X, Y}]] = false;
				}
				mp[{X, Y}] = i;
			}
		}
	}
	for (ll i = 1; i <= n; i ++) {
		cout << (ok[i] ? "Yes" : "No") << '\n';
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