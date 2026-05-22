/*
    Name: OLP & ICPC Training Contest 15
    Copyright:
    Author: Justinianus
    Date: 25-09-2024 19:58:22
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

struct Job {
	ll start;
	ll finish;
	ll profit;
	bool operator < (Job obj) {
		return finish < obj.finish;
	}
};

inline ll weightedJobSchedule(vector<Job> jobs) {
	sort(begin(jobs), end(jobs));
	vector<ll> table(jobs.size());
	table[0] = jobs[0].profit;
	auto bs = [jobs](ll idx) -> ll {
		ll l = 0, r = idx - 1;
		while (l <= r) {
			ll m = (l + r) >> 1;
			if (jobs[m].finish < jobs[idx].start) {
				if (jobs[m + 1].finish < jobs[idx].start) {
					l = m + 1;
				} else {
					return m;
				}
			} else {
				r = m - 1;
			}
		}
		return -1;
	};
	for (ll idx = 1; idx < jobs.size(); idx ++) {
		ll curProfit = jobs[idx].profit, cal = bs(idx);
		if (cal != -1) {
			curProfit += table[cal];
		}
		table[idx] = max(curProfit, table[idx - 1]);
	}
	return table.back();
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, s1; cin >> n;
    vector<pair<ll, ll>> vp(n);
    vector<Job> jobs(n);
    bool sub1 = true;
    for (ll i = 0; i < n; ++i) {
        ll l, r; cin >> l >> r;
        vp[i] = {l, r};
        s1 = l;
        l = max(0LL, i - l);
        r = min(n - 1, i + r);
        jobs[i] = {l, r, 1};
        if (vp[i].F != vp[i].S || (i && (vp[i].F != vp[i - 1].F || vp[i].S != vp[i - 1].S))) {
            sub1 = false;
        }
    }
    if (sub1) {
        cout << (n + s1) / (s1 + 1);
    } else if (n <= 1000) {
        vector<ll> v(n);
        ll res = 0;
        for (ll i = 0; i < n; ++i) {
            ll mx = 1;
            for (ll j = 0; j < i; ++j) {
                if (jobs[j].finish < i && jobs[i].start > j) {
                    mx = max(mx, v[j] + 1);
                }
            }
            v[i] = mx;
            res = max(res, v[i]);
        }
        cout << res;
    } else {
        cout << weightedJobSchedule(jobs);
    }
    return EXIT_SUCCESS;
}