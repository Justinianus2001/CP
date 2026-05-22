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

inline void A() {
	ll n, k, res = 0; cin >> n >> k;
	vector<ll> len[21];
	for (ll i = 0; i < n; i ++) {
		string s; cin >> s;
		len[s.length()].push_back(i);
	}
	for (ll i = 1; i <= 20; i ++) {
		for (ll x: len[i]) {
			res += upper_bound(begin(len[i]), end(len[i]), x + k) - lower_bound(begin(len[i]), end(len[i]), x) - 1;
		}
	}
	cout << res;
}

inline void B() {
	ll n, m; cin >> n >> m;
	vector<ll> a(m);
	for (ll &x: a) {
		cin >> x;
	}
	function<ll(ll)> check = [&] (ll M) {
		ll res = 0;
		for (ll x: a) {
			res += (x + M - 1) / M;
		}
		return res;
	};
	ll l = 1, r = 1e9;
	while (l + 1 < r) {
		ll M = (l + r) >> 1;
		if (check(M) > n) {
			l = M;
		} else {
			r = M;
		}
	}
	cout << l + 1;
}

inline void C() {

	ll a, b; cin >> a >> b;

	function<ll(ll)> cal = [] (ll x) {
		return x + x - 2 + (x - 2) / 2 + (x + 6) / 12 + (x + 420) / 840;
	};
	cout << cal(b) - cal(a - 1);
}

//inline bigint countPS(string str) {
//    ll N = str.length();
//
//    bigint cps[N + 1][N + 1];
//    memset(cps, 0, sizeof(cps));
//
//    for (ll i = 0; i < N; i ++) {
//        cps[i][i] = 1;
//    }
//
//    for (ll L = 2; L <= N; L ++) {
//        for (ll i = 0; i <= N - L; i ++) {
//            ll k = L + i - 1;
//            if (str[i] == str[k]) {
//                cps[i][k] = cps[i][k - 1] + cps[i + 1][k] + 1;
//            } else {
//                cps[i][k] = cps[i][k - 1] + cps[i + 1][k] - cps[i + 1][k - 1];
//            }
//        }
//    }
//
//    return cps[0][N - 1];
//}

inline void D() {
//	string s; cin >> s;
//	cout << countPS(s);
}

//struct Job {
//    ll deadline, duration, idx;
//
//    bool operator<(Job o) const {
//        return deadline < o.deadline;
//    }
//};
//
//vector<ll> compute_schedule(vector<Job> jobs) {
//    sort(jobs.begin(), jobs.end());
//
//    set<pair<ll,ll>> s;
//    vector<ll> schedule;
//    for (ll i = jobs.size()-1; i >= 0; i--) {
//        ll t = jobs[i].deadline - (i ? jobs[i-1].deadline : 0);
//        s.insert(make_pair(jobs[i].duration, jobs[i].idx));
//        while (t && !s.empty()) {
//            auto it = s.begin();
//            if (it->first <= t) {
//                t -= it->first;
//                schedule.push_back(it->second);
//            } else {
//                s.insert(make_pair(it->first - t, it->second));
//                t = 0;
//            }
//            s.erase(it);
//        }
//    }
//    return schedule;
//}

struct Job {
    ll duration, deadline, profit, idx;
};

bool jobComparator(Job s1, Job s2) {
    return s1.deadline - s1.duration < s2.deadline - s1.duration;
}

inline void E() {
	ll n, res = 0, i = 0; cin >> n;
	vector<Job> vj(n), base;
	for (Job &j: vj) {
		cin >> j.duration >> j.deadline >> j.profit;
		j.idx = ++i;
	}
	base = vj;
	sort(begin(vj), end(vj), jobComparator);
	
//	for (Job j: vj) {
//		cout << j.duration << " " << j.deadline << " " << j.profit << "\n";
//	}

	vector<pair<ll, vector<ll>>> dp(1e6 + 1);
	vector<ll> lst;
	for (ll i = 0; i <= 1e6; i ++) {
		for (Job j: vj) {
			if (i + j.duration <= j.deadline && dp[i].F + j.profit > dp[i + j.duration].F && find(begin(dp[i].S), end(dp[i].S), j.idx) == end(dp[i].S)) {
				dp[i + j.duration].F = dp[i].F + j.profit;
				dp[i + j.duration].S = dp[i].S;
				dp[i + j.duration].S.push_back(j.idx);
			}
		}
		if (res < dp[i].F) {
			res = dp[i].F;
			lst = dp[i].S;
		}
	}
	ll time = 0;
	cout << res << '\n';
	for (ll x: lst) {
		cout << base[x - 1].idx << ' ' << time << ' ' << time + base[x - 1].duration << ' ' << base[x - 1].profit << '\n';
		time += base[x - 1].duration;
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