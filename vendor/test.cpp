#include <bits/stdc++.h>
#define taskname "J"
using namespace std;

void Input(){
//	ios_base::sync_with_stdio(false);
//	cin.tie(0); cout.tie(0);
	if(fopen(taskname".inp", "r")){
		freopen(taskname".inp", "r", stdin);
		freopen(taskname".out", "w", stdout);
	}
}

inline void radixSortInt(vector<int> &arr) {
	int FULL_MASK = (1 << 16) - 1, n = arr.size();
	vector<int> cntLow(1 << 16, 0), cntHigh(1 << 16, 0), tmp(n);
	function<int(int)> getLow = [&] (int x) {
		return x & FULL_MASK;
	}, getHigh = [&] (int x) {
		return x >> 16;
	};
	for (int x: arr) {
		cntLow[getLow(x)] ++;
		cntHigh[getHigh(x)] ++;
	}
	partial_sum(begin(cntLow), end(cntLow), begin(cntLow));
	partial_sum(begin(cntHigh), end(cntHigh), begin(cntHigh));
	for (int i = n - 1; i >= 0; i --) {
		tmp[-- cntLow[getLow(arr[i])]] = arr[i];
	}
	for (int i = n - 1; i >= 0; i --) {
		arr[-- cntHigh[getHigh(arr[i])]] = tmp[i];
	}
}

inline void radixSortLongLong(vector<long long> &arr) {
	long long TWO_16 = 1 << 16, FULL_MASK = TWO_16 - 1, n = arr.size();
	vector<long long> cnt1(TWO_16), cnt2(TWO_16), cnt3(TWO_16), cnt4(TWO_16), tmp(n);
	function<long long(long long)> get1 = [&] (long long x) {
		return x & FULL_MASK;
	}, get2 = [&] (long long x) {
		return (x >> 16) & FULL_MASK;
	}, get3 = [&] (long long x) {
		return (x >> 32) & FULL_MASK;
	}, get4 = [&] (long long x) {
		return x >> 48;
	};
	for (long long x: arr) {
		cnt1[get1(x)] ++;
		cnt2[get2(x)] ++;
		cnt3[get3(x)] ++;
		cnt4[get4(x)] ++;
	}
	partial_sum(begin(cnt1), end(cnt1), begin(cnt1));
	partial_sum(begin(cnt2), end(cnt2), begin(cnt2));
	partial_sum(begin(cnt3), end(cnt3), begin(cnt3));
	partial_sum(begin(cnt4), end(cnt4), begin(cnt4));
	for (long long i = n - 1; i >= 0; i --) {
		tmp[-- cnt1[get1(arr[i])]] = arr[i];
	}
	for (long long i = n - 1; i >= 0; i --) {
		arr[-- cnt2[get2(tmp[i])]] = tmp[i];
	}
	for (long long i = n - 1; i >= 0; i --) {
		tmp[-- cnt3[get3(arr[i])]] = arr[i];
	}
	for (long long i = n - 1; i >= 0; i --) {
		arr[-- cnt4[get4(tmp[i])]] = tmp[i];
	}
}

void Solve(){
	long long n; cin >> n;
	vector<long long> v(n);
	for (long long &x: v) {
		cin >> x;
	}
//	radixSortInt(v);
	radixSortLongLong(v);
	for (long long x: v) {
		cout << x << ' ';
	}
}

int main(){
	Input();
	Solve();
	return 0;
}