/*
    Name: 2015-2016 ACM-ICPC Pacific Northwest Regional Contest (Div. 2)
    Copyright:
    Author: Justinianus
    Date: 14-11-2024 16:07:12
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
const string FNAME = "S";
const ll MOD = 1e9 + 7;

struct Job {
	long long start;
	long long finish;
	long long profit;
	bool operator < (Job obj) {
		return finish < obj.finish;
	}
};

inline long long weightedJobSchedule(vector<Job> jobs) {
	sort(begin(jobs), end(jobs));
	vector<long long> table(jobs.size());
	table[0] = jobs[0].profit;
	auto bs = [jobs](long long idx) -> long long {
		long long l = 0, r = idx - 1;
		while (l <= r) {
			long long m = (l + r) >> 1;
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
	for (long long idx = 1; idx < jobs.size(); idx ++) {
		long long curProfit = jobs[idx].profit, cal = bs(idx);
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
    ll n; cin >> n;
    vector<Job> jobs(n);
    for (ll i = 0; i < n; i ++) {
        ll x, y, z; cin >> x >> y >> z;
        jobs[i].start = x, jobs[i].finish = x + z - 1, jobs[i].profit = y;
    }
    cout << weightedJobSchedule(jobs);
    return EXIT_SUCCESS;
}