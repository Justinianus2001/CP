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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

inline long double maxtrixDeterminant(vector<vector<long double>> mat) {
	assert(mat.size() == mat[0].size());
	long long num1, num2, det = 1, index, total = 1, n = mat.size();
	vector<long long> temp(n + 1);
    for (long long i = 0; i < n; i ++) {
        index = i;
        while (index < n && !mat[index][i]) {
            index ++;
        }
        if (index == n) {
            continue;
        }
        if (index != i) {
            for (long long j = 0; j < n; j ++) {
                swap(mat[index][j], mat[i][j]);
            }
            det = det * pow(-1, index - i);
        }
        for (long long j = 0; j < n; j ++) {
            temp[j] = mat[i][j];
        }
        for (long long j = i + 1; j < n; j ++) {
            num1 = temp[i];
            num2 = mat[j][i];
            for (long long k = 0; k < n; k ++) {
                mat[j][k] = (num1 * mat[j][k]) - (num2 * temp[k]);
            }
            total = total * num1;
        }
    }
    for (long long i = 0; i < n; i ++) {
        det = det * mat[i][i];
    }
    return det / total;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	ll n; cin >> n;
	vector<vector<lf>> mat(n, vector<lf>(n));
	for (vector<lf> &row: mat) {
		for (lf &x: row) {
			cin >> x;
		}
	}
	cout << (ll)maxtrixDeterminant(mat);
	return EXIT_SUCCESS;
}