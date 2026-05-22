/*
 * Copyright (c) Justinianus
 * https://github.com/Justinianus2001/ProjectEuler
 */
#ifndef LIBRARY_HPP
#define LIBRARY_HPP

#pragma once
#pragma GCC optimize("O1")
#pragma GCC optimize("O2")
#pragma GCC optimize("O3")
#pragma GCC optimize("Os")
#pragma GCC optimize("Ofast")

#include <algorithm>
#include <bitset>
#include <cassert>
#include <cmath>
#include <complex>
#include <ctime>
//#include <graphics.h>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <vector>
#include <windows.h>

using namespace std;

/* REDEFINED CONSTANT   ======================================================================== */

#define DBL_MAX		 	1.79769e+308
#define INT_MAX 		2147483647
#define LLONG_MIN		-9223372036854775808
#define LLONG_MAX		9223372036854775807

/* DEFINED CONSTANT   ========================================================================== */

#define EPS				1e-9
#define EULER			2.71828182846
#define EXIT_SUCCESS	0
#define EXIT_FAILURE	1
#define MOD				1000000007
#define PHI				1.61803398875
#define PI				acos(-1)

/* REDEFINED FUNCTION   ======================================================================== */

inline long long accumulate(set<long long>::iterator begin, set<long long>::iterator end, long long sum) {
	while (begin != end) {
		sum += *begin ;
	}
	return sum;
}

inline long long accumulate(vector<long long>::iterator begin, vector<long long>::iterator end, long long sum) {
	while (begin != end) {
		sum += *begin ++;
	}
	return sum;
}

inline void advance(vector<long long>::iterator &it, long long dis) {
	it += dis;
}

//inline vector<long long>::iterator begin(vector<long long> vec) {
//	return vec.begin();
//}

inline long double cbrt(long double num) {
	long double prev = 0, res = num;
	while (res != prev) {
		prev = res;
		res = (num / prev + prev) / 3;
	}
	return res;
}

inline long long ceil(long double num) {
	long long numLL = (long long) num;
	return numLL + (num > numLL);
}

inline long long count(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	long long res = 0;
	while (begin != end) {
		if (*begin ++ == val) {
			res ++;
		}
	}
	return res;
}

inline vector<long long>::iterator copy(vector<long long>::iterator begin, vector<long long>::iterator end, vector<long long>::iterator res) {
	while (begin != end) {
		*res ++ = *begin ++;
	}
	return res;
}

inline long long distance(vector<long long>::iterator begin, vector<long long>::iterator end) {
	return end - begin;
}

//inline vector<long long>::iterator end(vector<long long> vec) {
//	return vec.end();
//}

inline void fill(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	while (begin != end) {
		*begin ++ = val;
	}
}

inline vector<long long>::iterator find(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	while (begin != end) {
		if (*begin == val) {
			return begin;
		}
		begin ++;
	}
	return end;
}

inline long long __gcd(long long lhs, long long rhs) {
	return !rhs ? lhs : __gcd(rhs, lhs % rhs);
}

inline pair<vector<long long>::iterator, vector<long long>::iterator> mismatch(vector<long long>::iterator begin1, vector<long long>::iterator end1, vector<long long>::iterator begin2) {
	while (begin1 != end1 && *begin1 == *begin2) {
		begin1 ++;
		begin2 ++;
	}
	return {begin1, begin2};
}

inline void iota(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	while (begin != end) {
		*begin ++ = val ++;
	}
}

inline bool is_permutation(vector<long long>::iterator begin1, vector<long long>::iterator end1, vector<long long>::iterator begin2) {
	tie(begin1, begin2) = mismatch(begin1, end1, begin2);
	if (begin1 == end1) {
		return true;
	}
	vector<long long>::iterator end2 = begin2;
	advance(end2, distance(begin1, end1));
	for (vector<long long>::iterator it = begin1; it != end1; it ++) {
		if (find(begin1, it, *it) == it) {
			long long cnt = count(begin2, end2, *it);
			if (!cnt || count(it, end1, *it) != cnt) {
				return false;
			}
		}
	}
	return true;
}

inline bool isalnum(char ch) {
	return isalpha(ch) || isdigit(ch);
}

inline bool isalpha(char ch) {
	return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
}

inline bool isdigit(char ch) {
	return ch >= '0' && ch <= '9';
}

inline bool islower(char ch) {
	return ch >= 'a' && ch <= 'z';
}

inline bool isspace(char ch) {
	string space = " \t\n\v\f\r";
	return space.find(ch) != string::npos;
}

inline bool isupper(char ch) {
	return ch >= 'A' && ch <= 'Z';
}

inline bool isxdigit(char ch) {
	return isdigit(ch) || (ch >= 'a' && ch <= 'f') || (ch >= 'A' && ch <= 'F');
}

inline void iter_swap(vector<long long>::iterator lhs, vector<long long>::iterator rhs) {
	long long temp = *lhs;
	*lhs = *rhs;
	*rhs = temp;
}

inline void iter_swap(vector<string>::iterator lhs, vector<string>::iterator rhs) {
	string temp = *lhs;
	*lhs = *rhs;
	*rhs = temp;
}

inline long long log10(long long num) {
	long long res = 0;
	do {
		num /= 10;
		res ++;
	} while (num);
	return res;
}

inline vector<long long>::iterator lower_bound(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	vector<long long>::iterator it;
	iterator_traits<vector<long long>::iterator>::difference_type cnt = distance(begin, end), step;
	while (cnt) {
		it = begin;
		step = cnt >> 1;
		advance(it, step);
		if (*it < val) {
			begin = ++ it;
			cnt -= step + 1;
		} else {
			cnt = step;
		}
	}
	return begin;
}

inline bool binary_search(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	begin = lower_bound(begin, end, val);
	return begin != end && *begin == val;
}

inline long long max(long long lhs, long long rhs) {
	return lhs > rhs ? lhs : rhs;
}

inline vector<long long>::iterator max_element(vector<long long>::iterator begin, vector<long long>::iterator end) {
	if (begin == end) {
		return end;
	}
	vector<long long>::iterator res = begin;
	while (++ begin != end) {
		if (*begin > *res) {
			res = begin;
		}
	}
	return res;
}

inline vector<long long>::iterator merge(vector<long long>::iterator begin1, vector<long long>::iterator end1, vector<long long>::iterator begin2, vector<long long>::iterator end2, vector<long long>::iterator res) {
	while (true) {
		if (begin1 == end1) {
			return copy(begin2, end2, res);
		}
		if (begin2 == end2) {
			return copy(begin1, end1, res);
		}
		*res ++ = *begin2 < *begin1 ? *begin2 ++ : *begin1 ++;
	}
}

inline long long min(long long lhs, long long rhs) {
	return lhs < rhs ? lhs : rhs;
}

inline vector<long long>::iterator min_element(vector<long long>::iterator begin, vector<long long>::iterator end) {
	if (begin == end) {
		return end;
	}
	vector<long long>::iterator res = begin;
	while (++ begin != end) {
		if (*begin < *res) {
			res = begin;
		}
	}
	return res;
}

inline long long pow(long long base, long long exp) {
	long long res = 1;
	while (exp) {
		if (exp & 1) {
			res *= base;
		}
		base *= base;
		exp >>= 1;
	}
	return res;
}

inline long double powl(long double base, long long exp) {
	long double res = 1;
	while (exp) {
		if (exp & 1) {
			res *= base;
		}
		base *= base;
		exp >>= 1;
	}
	return res;
}

inline void swap(long long &lhs, long long &rhs) {
	tie(lhs, rhs) = make_pair(rhs, lhs);
}

inline void random_shuffle(vector<long long>::iterator begin, vector<long long>::iterator end) {
	iterator_traits<vector<long long>::iterator>::difference_type cnt = distance(begin, end), step = cnt - 1;
	while (step --) {
		swap(begin[step], begin[rand() % (step + 1)]);
	}
}

inline vector<long long>::iterator remove(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	vector<long long>::iterator res = begin;
	while (begin != end) {
		if (*begin != val) {
			if (res != begin) {
				*res = move(*begin);
			}
			res ++;
		}
		begin ++;
	}
	return res;
}

inline void reverse(vector<long long>::iterator begin, vector<long long>::iterator end) {
	while (begin != end && begin != -- end) {
		iter_swap(begin ++, end);
	}
}

inline void rotate(vector<long long>::iterator begin, vector<long long>::iterator middle, vector<long long>::iterator end) {
	vector<long long>::iterator next = middle;
	while (begin != next) {
		swap(*begin ++, *next ++);
		if (next == end) {
			next = middle;
		} else if (begin == middle) {
			middle = next;
		}
	}
}

inline bool next_permutation(vector<long long>::iterator begin, vector<long long>::iterator end) {
	if (begin == end || begin + 1 == end) {
		return false;
	}
	vector<long long>::iterator first = end - 1, second, third;
	while (true) {
		second = first --;
		if (*first < *second) {
			third = end;
			while (!(*first < *-- third));
			iter_swap(first, third);
			reverse(second, end);
			return true;
		}
		if (first == begin) {
			reverse(begin, end);
			return false;
		}
	}
}

inline bool prev_permutation(vector<long long>::iterator begin, vector<long long>::iterator end) {
	if (begin == end || begin + 1 == end) {
		return false;
	}
	vector<long long>::iterator first = end - 1, second, third;
	while (true) {
		second = first --;
		if (*first > *second) {
			third = end;
			while (!(*first > *-- third));
			iter_swap(first, third);
			reverse(second, end);
			return true;
		}
		if (first == begin) {
			reverse(begin, end);
			return false;
		}
	}
}

inline long double sqrt(long long num) {
	long double prev = 0, res = num;
	while (res != prev) {
		prev = res;
		res = (num / prev + prev) / 2;
	}
	return res;
}

inline long double hypot(long double lhs, long double rhs) {
	return sqrt(lhs * lhs + rhs * rhs);
}

inline long long stoi(char ch) {
	return ch - '0';
}

inline long long stoll(char *str) {
	long long res = 0;
	for (long long idx = 0; str[idx] != '\0'; idx ++) {
		res = res * 10 + stoi(str[idx]);
	}
	return res;
}

inline char tolower(char ch) {
	return ch >= 'A' && ch <= 'Z' ? ch + 32 : ch;
}

inline char toupper(char ch) {
	return ch >= 'a' && ch <= 'z' ? ch - 32 : ch;
}

//inline string to_string(long long num) {
//	string res;
//	bool neg = false;
//	if (num < 0) {
//		neg = true;
//		num = - num;
//	}
//	do {
//		res += (num % 10) + '0';
//		num /= 10;
//	} while (num);
//	reverse(begin(res), end(res));
//	if (neg) {
//		res = '-' + res;
//	}
//	return res;
//}

inline vector<long long>::iterator upper_bound(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	vector<long long>::iterator it;
	iterator_traits<vector<long long>::iterator>::difference_type cnt = distance(begin, end), step;
	while (cnt) {
		it = begin;
		step = cnt / 2;
		advance(it, step);
		if (*it <= val) {
			begin = ++ it;
			cnt -= step + 1;
		} else {
			cnt = step;
		}
	}
	return begin;
}

/* DEFINED FUNCTION   ========================================================================== */

inline bool _15thPuzzle(vector<vector<long long>> puzzle) {
	long long inv = 0;
	for (long long row = 0; row < puzzle.size(); row ++) {
		for (long long col = 0; col < puzzle[row].size(); col ++) {
			if (puzzle[row][col]) {
				for (long long pRow = 0; pRow <= row; pRow ++) {
					for (long long pCol = 0; (pRow < row || (pRow == row && pCol < col)) && pCol < puzzle[pRow].size(); pCol ++) {
						inv += puzzle[pRow][pCol] > puzzle[row][col];
					}
				}
			} else {
				inv += row + 1;
			}
		}
	}
	return !(inv & 1);
}

inline long double angleHourAndMinuteHand(long long hour, long long minute) {
	return fabs(0.5L * (60LL * hour - 11LL * minute));
}

inline long double angleHourHand(long long hour, long long minute) {
	return 0.5L * (hour * 60LL + minute);
}

inline long double angleMinuteHand(long long minute) {
	return 6L * minute;
}

unordered_map<long long, bool> chooseBacktrackAllArrangement1ToNLengthK;
vector<long long> lstBacktrackAllArrangement1ToNLengthK;
inline void backtrackAllArrangement1ToNLengthK(long long n, long long k) {
	#define choose chooseBacktrackAllArrangement1ToNLengthK
	#define lst lstBacktrackAllArrangement1ToNLengthK
	if (lst.size() == k) {
		for (long long x: lst) {
			cout << x << ' ';
		}
		cout << '\n';
	} else {
		for (long long num = 1; num <= n; num ++) {
			if (!choose[num]) {
				lst.push_back(num);
				choose[num] = true;
				backtrackAllArrangement1ToNLengthK(n, k);
				choose[num] = false;
				lst.pop_back();
			}
		}
	}
}

inline void backtrackAllBinaryLengthK(long long k, string s = "") {
	if (s.length() == k) {
		cout << s << '\n';
	} else {
		backtrackAllBinaryLengthK(k, s + '0');
		backtrackAllBinaryLengthK(k, s + '1');
	}
}

vector<long long> lstBacktrackAnalyseNIntoSum;
inline void backtrackAnalyseNIntoSum(long long n, long long sum = 0) {
	#define lst lstBacktrackAnalyseNIntoSum
	if (sum == n) {
		for (long long x: lst) {
			cout << x << ' ';
		}
		cout << '\n';
	} else {
		for (long long num = !sum ? 1 : lst.back(); sum + num <= n; num ++) {
			if (sum + num == n || sum + num * 2 <= n) {
				lst.push_back(num);
				backtrackAnalyseNIntoSum(n, sum + num);
				lst.pop_back();
			}
		}
	}
}

vector<long long> lstbacktrackAllCombination1ToNLengthK;
inline void backtrackAllCombination1ToNLengthK(long long n, long long k) {
	#define lst lstbacktrackAllCombination1ToNLengthK
	if (lst.size() == k) {
		for (long long x: lst) {
			cout << x << ' ';
		}
		cout << '\n';
	} else {
		for (long long num = (!lst.size() ? 0 : lst.back()) + 1; num + k - lst.size() - 1 <= n; num ++) {
			lst.push_back(num);
			backtrackAllCombination1ToNLengthK(n, k);
			lst.pop_back();
		}
	}
}

unordered_map<long long, bool> colBacktrackNQueen, majorDiaBacktrackNQueen, minorDiaBacktrackNQueen;
vector<pair<long long, long long>> lstBacktrackNQueen;
inline void backtrackNQueen(long long n) {
	#define col colBacktrackNQueen
	#define majorDia majorDiaBacktrackNQueen
	#define minorDia minorDiaBacktrackNQueen
	#define lst lstBacktrackNQueen
	if (lst.size() == n) {
		for (pair<long long, long long> queen: lst) {
			cout << '(' << queen.first << ", " << queen.second << ") ";
		}
		cout << '\n';
	} else {
		long long x = lst.size() + 1;
		for (long long y = 1; y <= n; y ++) {
			if (!col[y] && !majorDia[x - y] && !minorDia[x + y]) {
				col[y] = majorDia[x - y] = minorDia[x + y] = true;
				lst.push_back({x, y});
				backtrackNQueen(n);
				lst.pop_back();
				col[y] = majorDia[x - y] = minorDia[x + y] = false;
			}
		}
	}
}

unordered_map<long long, bool> visitedBacktrackTravellingSalesman = {{0, true}};
vector<long long> curBacktrackTravellingSalesman = {0};
long long minValBacktrackTravellingSalesman = LLONG_MAX;
inline void backtrackTravellingSalesman(long long n, vector<vector<long long>> cost, vector<long long> &res, long long curVal = 0) {
	#define visited visitedBacktrackTravellingSalesman
	#define cur curBacktrackTravellingSalesman
	#define minVal minValBacktrackTravellingSalesman
	if (cur.size() == n) {
		if (cost[cur.back()][0] != LLONG_MAX) {
			curVal += cost[cur.back()][0];
			if (curVal < minVal) {
				res = cur;
				minVal = curVal;
			}
		}
	} else {
		for (long long nextVer = 1; nextVer < n; nextVer ++) {
			if (!visited[nextVer] && cost[cur.back()][nextVer] != LLONG_MAX && curVal + cost[cur.back()][nextVer] < minVal) {
				visited[nextVer] = true;
				curVal += cost[cur.back()][nextVer];
				cur.push_back(nextVer);
				backtrackTravellingSalesman(n, cost, res, curVal);
				cur.pop_back();
				curVal -= cost[cur.back()][nextVer];
				visited[nextVer] = false;
			}
		}
	}
}

inline void bfs(long long start, vector<bool> &visited, vector<vector<long long>> edge) {
	queue<long long> Queue;
	Queue.push(start);
	while (Queue.size()) {
		long long cur = Queue.front();
		Queue.pop();
		if (!visited[cur]) {
			visited[cur] = true;
			for (long long next: edge[cur]) {
				Queue.push(next);
			}
		}
	}
}

inline long long bin2Dec(string s) {
	reverse(begin(s), end(s));
	long long res = 0, base = 1;
	for (char ch: s) {
		if (ch == '1') {
			res += base;
		}
		base <<= 1;
	}
	return res;
}

inline long long binary_search_getPos(vector<long long>::iterator begin, vector<long long>::iterator end, long long val) {
	vector<long long>::iterator pos = lower_bound(begin, end, val);
	return pos != end && *pos == val ? pos - begin : end - begin;
}

inline long long bit1From1ToN(long long num) {
	if (!num) {
		return 0;
	}
	long double log2num = (long long)log2(num);
	return log2num * pow(2, log2num - 1) + (num - pow(2, log2num) + 1) + bit1From1ToN(num - pow(2, log2num));
}

inline bool bitGet(long long num, long long index) {
	return num & 1 << index;
}

inline long long bitSet0(long long num, long long index) {
	return num & ~(1 << index);
}

inline long long bitSet1(long long num, long long index) {
	return num | (1 << index);
}

inline long long bitReverse(long long num) {
	num = ((num & 0xaaaaaaaa) >> 1) | ((num & 0x55555555) << 1);
	num = ((num & 0xcccccccc) >> 2) | ((num & 0x33333333) << 2);
	num = ((num & 0xf0f0f0f0) >> 4) | ((num & 0x0f0f0f0f) << 4);
	num = ((num & 0xff00ff00) >> 8) | ((num & 0x00ff00ff) << 8);
	num = ((num & 0xffff0000) >> 16) | ((num & 0x0000ffff) << 16);
	return num;
}

inline long long booth(string str) {
	long long len = str.length(), res = 0;
	for (long long pos = 1, curL, curR, idxL, idxR; pos < len; pos ++) {
		idxL = curL = res;
		idxR = curR = pos;
		while (str[idxL] == str[idxR]) {
			curL ++;
			curR ++;
			if (++idxL == len) {
				idxL = 0;
			}
			if (++idxR == len) {
				idxR = 0;
			}
			if (idxL == res) {
				break;
			}
		}
		if (str[idxL] <= str[idxR]) {
			pos = curR;
		} else {
			res = pos;
			if (curL > pos) {
				pos = curL;
			}
		}
	}
	return res;
}

inline string calculateDiv(long long numerator, long long denominator) {
	string res = to_string(numerator / denominator);
	if (numerator % denominator) {
		long long tortoise = numerator * 10 % denominator, hare = tortoise * 10 % denominator;
		string mu, lambda;
		res += ".";
		while (tortoise != hare) {
			tortoise = tortoise * 10 % denominator;
			hare = (hare * 10 % denominator) * 10 % denominator;
		}
		tortoise = numerator % denominator;
		while (tortoise != hare) {
			mu += tortoise * 10 / denominator + '0';
			tortoise = tortoise * 10 % denominator;
			hare = hare * 10 % denominator;
		}
		if (mu.length()) {
			res += mu;
		}
		if (tortoise) {
			do {
				lambda += tortoise * 10 / denominator + '0';
				tortoise = tortoise * 10 % denominator;
			} while (tortoise != hare);
			res += "(" + lambda + ")";
		}
	}
	return res;
}

inline long double calculateRPNExpression(vector<string> rpn) {
	stack<long double> stk;
	for (string s: rpn) {
		try {
			long double cur = stold(s);
			stk.push(cur);
		} catch (exception e) {
			long double num1, num2;
			num2 = stk.top();
			stk.pop();
			num1 = stk.top();
			stk.pop();
			if (s == "+") {
				stk.push(num1 + num2);
			} else if (s == "-") {
				stk.push(num1 - num2);
			} else if (s == "*") {
				stk.push(num1 * num2);
			} else if (s == "/") {
				stk.push(num1 / num2);
			}
		}
	}
	return stk.top();
}

inline pair<long long, long long> card2Pair(string card) {
	pair<long long, long long> res;
	switch (card[0]) {
		case 'A':
			res.first = 14;
			break;
		case 'K':
			res.first = 13;
			break;
		case 'Q':
			res.first = 12;
			break;
		case 'J':
			res.first = 11;
			break;
		case 'T':
			res.first = 10;
			break;
		default:
			res.first = card[0] - '0';
	}
	switch (card[1]) {
		case 'S':
			res.second = 0;
			break;
		case 'C':
			res.second = 1;
			break;
		case 'D':
			res.second = 2;
			break;
		case 'H':
			res.second = 3;
	}
	return res;
}

inline bool cmpHighCard(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	sort(begin(hand1), end(hand1), greater<pair<long long, long long>>());
	sort(begin(hand2), end(hand2), greater<pair<long long, long long>>());
	for (long long idx = 0; idx < hand1.size(); idx ++) {
		if (hand1[idx].first != hand2[idx].first) {
			return hand1[idx].first > hand2[idx].first;
		}
	}
	return false;
}

inline bool cmpOnePair(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	sort(begin(hand1), end(hand1), greater<pair<long long, long long>>());
	sort(begin(hand2), end(hand2), greater<pair<long long, long long>>());
	vector<pair<long long, long long>> high[2];
	long long pair[2];
	for (long long idx = 0; idx < 5; idx ++) {
		if (idx < 4 && hand1[idx].first == hand1[idx + 1].first) {
			pair[0] = hand1[idx ++].first;
		} else {
			high[0].push_back(hand1[idx]);
		}
	}
	for (long long idx = 0; idx < 5; idx ++) {
		if (idx < 4 && hand2[idx].first == hand2[idx + 1].first) {
			pair[1] = hand2[idx ++].first;
		} else {
			high[1].push_back(hand2[idx]);
		}
	}
	return pair[0] > pair[1] || (pair[0] == pair[1] && cmpHighCard(high[0], high[1]));
}

inline bool cmpTwoPairs(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	sort(begin(hand1), end(hand1), greater<pair<long long, long long>>());
	sort(begin(hand2), end(hand2), greater<pair<long long, long long>>());
	vector<pair<long long, long long>> high[2];
	long long pair[2][2];
	for (long long idx = 0, stt = 0; idx < 5; idx ++) {
		if (idx < 4 && hand1[idx].first == hand1[idx + 1].first) {
			pair[0][stt ++] = hand1[idx ++].first;
		} else {
			high[0].push_back(hand1[idx]);
		}
	}
	for (long long idx = 0, stt = 0 ; idx < 5; idx ++) {
		if (idx < 4 && hand2[idx].first == hand2[idx + 1].first) {
			pair[1][stt ++] = hand2[idx ++].first;
		} else {
			high[1].push_back(hand2[idx]);
		}
	}
	return pair[0][0] > pair[1][0] || (pair[0][0] == pair[1][0] && pair[0][1] > pair[1][1]) || (pair[0][0] == pair[1][0] && pair[0][1] == pair[1][1] && cmpHighCard(high[0], high[1]));
}

inline bool cmpThreeOfAKind(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	sort(begin(hand1), end(hand1), greater<pair<long long, long long>>());
	sort(begin(hand2), end(hand2), greater<pair<long long, long long>>());
	long long triple[2];
	for (long long idx = 0; idx < 3; idx ++) {
		if (hand1[idx].first == hand1[idx + 1].first && hand1[idx].first == hand1[idx + 2].first) {
			triple[0] = hand1[idx].first;
		}
		if (hand2[idx].first == hand2[idx + 1].first && hand2[idx].first == hand2[idx + 2].first) {
			triple[1] = hand2[idx].first;
		}
	}
	return triple[0] > triple[1];
}

inline bool cmpStraight(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	sort(begin(hand1), end(hand1), greater<pair<long long, long long>>());
	sort(begin(hand2), end(hand2), greater<pair<long long, long long>>());
	return hand1[0].first > hand2[0].first;
}

inline bool cmpFlush(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	sort(begin(hand1), end(hand1), greater<pair<long long, long long>>());
	sort(begin(hand2), end(hand2), greater<pair<long long, long long>>());
	for (long long idx = 0; idx < 5; idx ++) {
		if (hand1[idx].first != hand2[idx].first) {
			return hand1[idx].first > hand2[idx].first;
		}
	}
	return false;
}

inline bool cmpFullHouse(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	return cmpThreeOfAKind(hand1, hand2);
}

inline bool cmpFourOfAKind(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	sort(begin(hand1), end(hand1), greater<pair<long long, long long>>());
	sort(begin(hand2), end(hand2), greater<pair<long long, long long>>());
	long long quadra[2];
	for (long long idx = 0; idx < 2; idx ++) {
		if (hand1[idx].first == hand1[idx + 1].first && hand1[idx].first == hand1[idx + 2].first && hand1[idx].first == hand1[idx + 3].first) {
			quadra[0] = hand1[idx].first;
		}
		if (hand2[idx].first == hand2[idx + 1].first && hand2[idx].first == hand2[idx + 2].first && hand1[idx].first == hand1[idx + 3].first) {
			quadra[1] = hand2[idx].first;
		}
	}
	return quadra[0] > quadra[1];
}

inline bool cmpStraightFlush(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	return cmpStraight(hand1, hand2);
}

inline bool cmpRoyalFlush(vector<pair<long long, long long>> hand1, vector<pair<long long, long long>> hand2) {
	return false;
}

inline long long cntDiv(long long num) {
	long long res = 0;
	for (long long div = 1; div * div <= num; div ++) {
		if(!(num % div)) {
			res += 2 - (div * div == num);
		}
	}
	return res;
}

inline long long cntDiv(long long num, vector<long long> primes) {
	long long D = 1, exp, rem = num;
	for (long long idx = 0; idx < primes.size() && rem != 1; idx ++) {
		if (primes[idx] * primes[idx] > rem) {
			return D << 1;
		}
		exp = 1;
		while (!(rem % primes[idx])) {
			rem /= primes[idx];
			exp ++;
		}
		D *= exp;
	}
	return D;
}

inline long long concat(long long lhs, long long rhs) {
	return lhs * pow(10LL, log10(rhs)) + rhs;
}

inline vector<string> convertInorderToRPN(vector<string> inorder) {
	unordered_map<string, long long> priority = {{"(", 0}, {"+", 1}, {"-", 1}, {"*", 2}, {"/", 2}};
	vector<string> rpn, sign = {"+", "-", "*", "/"};
	stack<string> stk;
	for (string s: inorder) {
		if (s == "(") {
			stk.push(s);
		} else if (s == ")") {
			while (true) {
				string cur = stk.top();
				stk.pop();
				if (cur != "(") {
					rpn.push_back(cur);
				} else {
					break;
				}
			}
		} else if (find(begin(sign), end(sign), s) != end(sign)) {
			while (stk.size() && priority[s] <= priority[stk.top()]) {
				rpn.push_back(stk.top());
				stk.pop();
			}
			stk.push(s);
		} else {
			rpn.push_back(s);
		}
	}
	while (stk.size()) {
		rpn.push_back(stk.top());
		stk.pop();
	}
	return rpn;
}

inline long long countNumberOfPrimes(long long n) {
	if (n <= 2) {
		return n == 2;
	}
	int v = (int)sqrtl(n), s = (v + 1) / 2;
	vector<int> smalls(s);
	for (int i = 1; i < s; i ++) {
		smalls[i] = i;
	}
	vector<int> roughs(s);
	for (int i = 0; i < s; i ++) {
		roughs[i] = 2 * i + 1;
	}
	vector<long long> larges(s);
	for (int i = 0; i < s; i ++) {
		larges[i] = (n / (2 * i + 1) - 1) / 2;
	}
	vector<bool> skip(v + 1);
	auto divide = [](long long n, long long d) -> int { return (double)n / d; };
	auto half = [](int n) -> int { return (n - 1) >> 1; };
	int pc = 0;
	for (int p = 3; p <= v; p += 2)
		if (!skip[p]) {
			int q = p * p;
			if ((long long)q * q > n) {
				break;
			}
			skip[p] = true;
			for (int i = q; i <= v; i += 2 * p) {
				skip[i] = true;
			}
			int ns = 0;
			for (int k = 0; k < s; k ++) {
				int i = roughs[k];
				if (skip[i]) {
					continue;
				}
				long long d = (long long)i * p;
				larges[ns] = larges[k] - (d <= v ? larges[smalls[d >> 1] - pc] : smalls[half(divide(n, d))]) + pc;
				roughs[ns ++] = i;
			}
			s = ns;
			for (int i = half(v), j = ((v / p) - 1) | 1; j >= p; j -= 2) {
				int c = smalls[j >> 1] - pc;
				for (int e = (j * p) >> 1; i >= e; i --) {
					smalls[i] -= c;
				}
			}
			pc ++;
		}
	larges[0] += (long long)(s + 2 * (pc - 1)) * (s - 1) / 2;
	for (int k = 1; k < s; k ++) {
		larges[0] -= larges[k];
	}
	for (int l = 1; l < s; l ++) {
		long long q = roughs[l], M = n / q;
		int e = smalls[half(M / q)] - pc;
		if (e < l + 1) {
			break;
		}
		long long t = 0;
		for (int k = l + 1; k <= e; k ++) {
			t += smalls[half(divide(M, roughs[k]))];
		}
		larges[0] += t - (long long)(e - l) * (pc + l - 1);
	}
	return larges[0] + 1;
}

inline long long countPairHaveAtLeast1CommonDigit(vector<long long> arr) {
	long long size = arr.size(), res = 0;
	vector<long long> bitmask(1 << 10, 0LL);
	for (long long num: arr) {
		long long mask = 0;
		while (num) {
			mask |= 1 << (num % 10);
			num /= 10;
		}
		bitmask[mask] ++;
	}
	for (long long idx1 = 0; idx1 < 1 << 10; idx1 ++) {
		res += bitmask[idx1] * (bitmask[idx1] - 1) >> 1;
		for (long long idx2 = idx1 + 1; idx2 < 1 << 10; idx2 ++) {
			if (idx1 & idx2) {
				res += bitmask[idx1] * bitmask[idx2];
			}
		}
	}
	return res;
}

inline long long countStronglyConnectedComponent(long long num, vector<vector<long long>> edge, vector<vector<long long>> revEdge) {
	vector<bool> visited(num);
	vector<long long> order;
	long long res = 0;
	function<void(long long)> dfs1 = [&] (long long cur) {
		visited[cur] = true;
		for (long long next: edge[cur]) {
			if (!visited[next]) {
				dfs1(next);
			}
		}
		order.push_back(cur);
	};
	function<void(long long)> dfs2 = [&] (long long cur) {
		visited[cur] = true;
		for (long long next: revEdge[cur]) {
			if (!visited[next]) {
				dfs2(next);
			}
		}
	};
	for (long long ver = 0; ver < num; ver ++) {
		if (!visited[ver]) {
			dfs1(ver);
		}
	}
	fill(begin(visited), end(visited), false);
	reverse(begin(order), end(order));
	for (long long ver: order) {
		if (!visited[ver]) {
			dfs2(ver);
			res ++;
		}
	}
	return res;
}

inline string dec2Bin(long long num) {
	if (num < 0) {
		return '1' + dec2Bin(LLONG_MAX ^ (-num - 1));
	}
	string res;
	do {
		res += (num % 2) + '0';
		num >>= 1;
	} while (num);
	reverse(begin(res), end(res));
	return res;
}

inline void dfs(long long start, vector<bool> &visited, vector<vector<long long>> edge) {
	stack<long long> Stack;
	Stack.push(start);
	while (Stack.size()) {
		long long cur = Stack.top();
		Stack.pop();
		if (!visited[cur]) {
			visited[cur] = true;
			for (long long next: edge[cur]) {
				Stack.push(next);
			}
		}
	}
}

inline void dijkstra(long long start, vector<long long> &res, vector<long long> &parent, vector<pair<long long, long long>> edge[]) {
	priority_queue<pair<long long, long long>> pQueue;
	fill(begin(res), end(res), LLONG_MAX);
	fill(begin(parent), end(parent), -1LL);
	vector<bool> visited(res.size(), false);
	res[start] = 0;
	pQueue.push({0, start});
	while (pQueue.size()) {
		long long cur = pQueue.top().second;
		pQueue.pop();
		if (!visited[cur]) {
			visited[cur] = true;
			for (pair<long long, long long> next: edge[cur]) {
				long long nextVertex = next.first, nextVal = next.second;
				if (res[cur] + nextVal < res[nextVertex] && res[cur] != LLONG_MAX) {
					res[nextVertex] = res[cur] + nextVal;
					parent[nextVertex] = cur;
					pQueue.push({-res[nextVertex], nextVertex});
				}
			}
		}
	}
}

inline vector<string> duval(string str) {
	long long len = str.length(), head = 0;
	vector<string> res;
	while (head < len) {
		long long pos = head + 1, tail = head;
		while (pos < len && str[tail] <= str[pos]) {
			if (str[tail] < str[pos]) {
				tail = head;
			} else {
				tail ++;
			}
			pos ++;
		}
		while (head <= pos) {
			res.push_back(str.substr(head, pos - tail));
			head += pos - tail;
		}
	}
	return res;
}

inline long long extendedGcd(long long a, long long b, long long &x, long long &y) {
	x = 1, y = 0;
	long long x1 = 0, y1 = 1, a1 = a, b1 = b;
	while (b1) {
		long long q = a1 / b1;
		tie(x, x1) = make_pair(x1, x - q * x1);
		tie(y, y1) = make_pair(y1, y - q * y1);
		tie(a1, b1) = make_pair(b1, a1 - q * b1);
	}
	return a1;
}

inline void fft(vector<complex<long double>> &p, bool invert) {
	long long size = p.size();
	for (long long i = 1, j = 0; i < size; i++) {
		long long bit = size >> 1;
		while (j & bit) {
			j ^= bit;
			bit >>= 1;
		}
		j ^= bit;
		if (i < j) {
			swap(p[i], p[j]);
		}
	}
	for (long long len = 2; len <= size; len <<= 1) {
		long double ang = 2 * PI / len * (invert ? -1 : 1);
		complex<long double> wlen(cos(ang), sin(ang));
		for (long long i = 0; i < size; i += len) {
			complex<long double> w(1);
			for (long long j = 0; j << 1 < len; j++) {
				complex<long double> u = p[i + j], v = p[i + j + len / 2] * w;
				p[i + j] = u + v;
				p[i + j + len / 2] = u - v;
				w *= wlen;
			}
		}
	}
	if (invert) {
		for (complex<long double> &x: p) {
			x /= size;
		}
	}
}

inline bool isLeapYear(long long year) {
	return (!(year % 4) && year % 100) || !(year % 400);
}

inline long long daysOfMonth(long long month, long long year) {
	switch (month) {
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			return 31;
		case 4:
		case 6:
		case 9:
		case 11:
			return 30;
		case 2:
			return 28 + isLeapYear(year);
	}
	return -1;
}

inline vector<pair<long long, long long>> findBridges(long long n, vector<vector<long long>> adj) {
	vector<long long> tin(n, -1), low(n, -1);
	vector<pair<long long, long long>> res;
	vector<bool> visited(n);
	long long timer = 0;
    function<void(long long, long long)> dfs = [&] (long long v, long long p) {
    	visited[v] = true;
	    tin[v] = low[v] = timer ++;
	    for (long long to: adj[v]) {
	        if (to != p) {
		        if (visited[to]) {
		            low[v] = min(low[v], tin[to]);
		        } else {
		            dfs(to, v);
		            low[v] = min(low[v], low[to]);
		            if (low[to] > tin[v]) {
		            	res.push_back({to, v});
					}
		        }
		    }
	    }
	};
    for (long long i = 0; i < n; i ++) {
        if (!visited[i]) {
            dfs(i, -1);
        }
    }
    return res;
}

inline vector<vector<pair<long long, vector<long long>>>> floyd(long long num, vector<vector<long long>> graph) {
	vector<vector<long long>> nextVer(num, vector<long long>(num));
	vector<vector<pair<long long, vector<long long>>>> res(num, vector<pair<long long, vector<long long>>>(num));
	for (long long u = 0; u < num; u ++) {
		for (long long v = 0; v < num; v ++) {
			res[u][v].first = graph[u][v];
			if (graph[u][v] == LLONG_MAX) {
				nextVer[u][v] = -1;
			} else {
				nextVer[u][v] = v;
			}
		}
	}
	for (long long k = 0; k < num; k ++) {
		for (long long i = 0; i < num; i ++) {
			for (long long j = 0; j < num; j ++) {
				if (res[i][k].first + res[k][j].first < res[i][j].first && res[i][k].first != LLONG_MAX && res[k][j].first != LLONG_MAX) {
					res[i][j].first = res[i][k].first + res[k][j].first;
					nextVer[i][j] = nextVer[i][k];
				}
			}
		}
	}
	for (long long u = 0; u < num; u ++) {
		for (long long v = 0; v < num; v ++) {
			if (nextVer[u][v] != -1) {
				long long cur = u;
				res[u][v].second.push_back(cur);
				while (cur != v) {
					res[u][v].second.push_back(cur = nextVer[cur][v]);
				}
			}
		}
	}
	return res;
}

inline long long gcdBit(long long lhs, long long rhs) {
	if (!lhs || !rhs) {
		return lhs | rhs;
	}
	long long shift = __builtin_ctz(lhs | rhs);
	lhs >>= __builtin_ctz(lhs);
	do {
		rhs >>= __builtin_ctz(rhs);
		if (lhs > rhs) {
			swap(lhs, rhs);
		}
		rhs -= lhs;
	} while (rhs);
	return lhs << shift;
}

inline vector<string> generateAllBinaryLengthK(long long k) {
	assert(k >= 0);
	string cur = string(k, '0');
	vector<string> res;
	while (true) {
		long long idx = k - 1;
		res.push_back(cur);
		while (idx >= 0) {
			if (cur[idx] == '1') {
				cur[idx --] = '0';
			} else {
				cur[idx] = '1';
				goto NEXT;
			}
		}
		break;
		NEXT:;
	}
	return res;
}

inline vector<vector<long long>> generateAllCombination1ToNLengthK(long long n, long long k) {
	vector<vector<long long>> res;
	vector<long long> cur(k);
	iota(begin(cur), end(cur), 1);
	while (true) {
		long long idx = k - 1;
		res.push_back(cur);
		while (idx >= 0 && cur[idx] == n - k + idx + 1) {
			idx --;
		}
		if (idx >= 0) {
			iota(begin(cur) + idx, end(cur), cur[idx] + 1);
		} else {
			break;
		}
	}
	return res;
}

inline vector<vector<long long>> generateAllPermutation1ToN(long long n) {
	vector<vector<long long>> res;
	vector<long long> cur(n);
	iota(begin(cur), end(cur), 1);
	while (true) {
		long long idx = n - 2;
		vector<long long> rev = {cur.back()};
		res.push_back(cur);
		while (idx >= 0 && cur[idx] > cur[idx + 1]) {
			rev.push_back(cur[idx --]);
		}
		if (idx >= 0) {
			swap(cur[idx], rev[upper_bound(begin(rev), end(rev), cur[idx]) - begin(rev)]);
			copy(begin(rev), end(rev), begin(cur) + idx + 1);
		} else {
			break;
		}
	}
	return res;
}

inline void generateAllSubset(vector<long long> vec) {
	for (long long sub = 0; sub < 1 << vec.size(); sub ++) {
		for (long long idx = 0; idx < vec.size(); idx ++) {
			if (sub >> idx & 1) {
				cout << vec[idx] << ' ';
			}
		}
		cout << '\n';
	}
}

inline long long getChampernowneDigit(long long idx) {
	long long range = 9, digits = 1, first = 1, skip = 0;
	while (skip + digits * range < idx) {
		skip += digits * range;
		digits ++;
		range *= 10;
		first *= 10;
	}
	while (range > 9) {
		while (skip + digits * range < idx) {
			skip += digits * range;
			first += range;
		}
		range /= 10;
	}
	while (skip + digits < idx) {
		first ++;
		skip += digits;
	}
	idx -= skip + 1;
	return to_string(first)[idx] - '0';
}

inline long long getCharIdx(char ch) {
	return tolower(ch) - 'a' + 1;
}

inline long long getDayOfWeek(long long year, long long month, long long day) {
	if (month <= 2) {
		month += 12;
		year --;
	}
	return (day + 13 * (month + 1) / 5 + year + year / 4 - year / 100 + year / 400) % 7;
}

inline long long getFact(long long fact) {
	long long res = 1;
	for (long long num = 2; num <= fact; num ++)
		res *= num;
	return res;
}

inline string getKthBalancedBracket(long long n, long long k) {
	vector<vector<long double>> dp(n << 1 | 1, vector<long double>(n + 1, 0LL));
	long long depth = 0;
	string res;
	dp[0][0] = 1;
	for (long long row = 1; row <= n << 1; row ++) {
		dp[row][0] = dp[row - 1][1];
		for (long long col = 1; col < n; col ++) {
			dp[row][col] = dp[row - 1][col - 1] + dp[row - 1][col + 1];
		}
		dp[row][n] = dp[row - 1][n - 1];
	}
	for (long long idx = 0; idx < n << 1; idx ++) {
		if (depth + 1 <= n && dp[(n << 1) - idx - 1][depth + 1] >= k) {
			res += '(';
			depth ++;
		} else {
			res += ')';
			if (depth + 1 <= n) {
				k -= dp[(n << 1) - idx - 1][depth + 1];
			}
			depth --;
		}
	}
	return res;
}

inline long long getKthBit(long long num, long long kth) {
	return (num >> (kth - 1LL)) & 1LL;
}

inline string getKthPermutation(string str, long long perm) {
	string res;
	perm = (perm - 1) % getFact(str.length());
	sort(begin(str), end(str));
	while (str.length()) {
		long long fact = getFact(str.length() - 1), pos = perm / fact;
		res += str[pos], perm %= fact, str.erase(pos, 1);
	}
	return res;
}

inline long long getNum(vector<long long> vec) {
	long long res = 0;
	for (long long digit: vec) {
		res = res * 10 + digit;
	}
	return res;
}

//inline long double getNthRoot(long double num, long long root) {
//	long double prev = 0, res = num;
//	while (res != prev) {
//		cout << res << ' ';
//		prev = res;
//		res = (num / prev + prev) / root;
//	}
//	return res;
//}

inline long long getOperatorPriority(char op) {
	switch (op) {
		case '+':
		case '-':
			return 1;
		case '*':
		case '/':
			return 2;
		case -'+':
		case -'-':
			return 3;
		default:
			return -1;
	}
}

inline long long getPhi(long long num) {
	long long res = num;
	for (long long div = 2; div * div <= num; div ++) {
		if (!(num % div)) {
			while (!(num % div)) {
				num /= div;
			}
			res -= res / div;
		}
	}
	if (num > 1) {
		res -= res / num;
	}
	return res;
}

inline long long getTriangularVal(long long idx) {
	long long val1 = idx, val2 = idx + 1;
	!(val1 % 2) ? val1 >>= 1 : val2 >>= 1;
	return val1 * val2;
}

inline long long getTriangularValMod(long long idx, long long mod) {
	long long val1 = idx, val2 = idx + 1;
	!(val1 % 2) ? val1 >>= 1 : val2 >>= 1;
	return (val1 % mod) * (val2 % mod) % mod;
}

inline long long getSquareVal(long long idx) {
	return idx * idx;
}

inline long long getPentagonalVal(long long idx) {
	long long val1 = idx, val2 = idx * 3 - 1;
	!(val1 % 2) ? val1 >>= 1 : val2 >>= 1;
	return val1 * val2;
}

inline long long getHexagonalVal(long long idx) {
	long long val1 = idx, val2 = idx * 2 - 1;
	return val1 * val2;
}

inline long long getHeptagonalVal(long long idx) {
	long long val1 = idx, val2 = idx * 5 - 3;
	!(val1 % 2) ? val1 >>= 1 : val2 >>= 1;
	return val1 * val2;
}

inline long long getOctagonalVal(long long idx) {
	long long val1 = idx, val2 = idx * 3 - 2;
	return val1 * val2;
}

inline long long getCubeVal(long long idx) {
	return idx * idx * idx;
}

inline vector<long long> getVector(long long num) {
	vector<long long> res;
	while (num) {
		res.push_back(num % 10);
		num /= 10;
	}
	reverse(begin(res), end(res));
	return res;
}

inline vector<string> grayCode(long long length) {
	vector<string> res;
	for (long long num = 0; num < 1LL << length; num ++) {
		res.push_back(string(length - (long long)log2(num + !num) - 1, '0') + dec2Bin(num ^ (num >> 1)));
	}
	return res;
}

inline string hex2Bin(string num) {
	string res;
	for (char ch: num) {
		switch (toupper(ch)) {
	        case '0':
				res += "0000";
				break;
	        case '1':
				res += "0001";
				break;
	        case '2':
				res += "0010";
				break;
	        case '3':
				res += "0011";
				break;
	        case '4':
				res += "0100";
				break;
	        case '5':
				res += "0101";
				break;
	        case '6':
				res += "0110";
				break;
	        case '7':
				res += "0111";
				break;
	        case '8':
				res += "1000";
				break;
	        case '9':
				res += "1001";
				break;
	        case 'A':
				res += "1010";
				break;
	        case 'B':
				res += "1011";
				break;
	        case 'C':
				res += "1100";
				break;
	        case 'D':
				res += "1101";
				break;
	        case 'E':
				res += "1110";
				break;
	        case 'F':
				res += "1111";
				break;
	    }
	}
	return res;
}

inline bool isBalanceBracket(string s) {
	stack<bool> stk;
	for (char ch: s) {
		if (ch == '(') {
			stk.push(true);
		} else {
			if (!stk.size()) {
				return false;
			} else {
				stk.pop();
			}
		}
	}
	return !stk.size();
}

inline bool isPalindrome(long long num) {
	long long revNum = 0, Num = num;
	while (Num) {
		revNum = revNum * 10 + Num % 10;
		Num /= 10;
	}
	return num == revNum;
}

inline bool isPalindrome(string str) {
	for (long long idx = 0; idx < str.length() >> 1; idx ++) {
		if (str[idx] != str[str.length() - idx - 1]) {
			return false;
		}
	}
	return true;
}

inline bool isPermutation(long long lhs, long long rhs) {
	string Lhs = to_string(lhs), Rhs = to_string(rhs);
	sort(begin(Lhs), end(Lhs));
	sort(begin(Rhs), end(Rhs));
	return Lhs == Rhs;
}

inline bool isoperator(char ch) {
	string operators = "+-*/";
	return operators.find(ch) != string::npos;
}

inline bool isunary(char ch) {
	string unary = "+-";
	return unary.find(ch) != string::npos;
}

inline bool isPrime(long long num) {
	if (num == 2 || num == 3) {
		return true;
	}
	if (num <= 1 || !(num % 2) || !(num % 3)) {
		return false;
	}
	for (long long div = 5; div * div <= num; div += 6) {
		if (!(num % div) || !(num % (div + 2))) {
			return false;
		}
	}
	return true;
}

//	Miller-Rabin Test (error)
//inline bool isComposite(long long num, long long prime, long long d, long long s) {
//	long long x = powMod(prime, d, num);
//	if (x == 1 || x == num - 1) {
//		return false;
//	}
//	for (long long r = 1; r < s; r ++) {
//		x = (x * x) % num;
//		if (x == num - 1) {
//			return false;
//		}
//	}
//	return true;
//}
//
//inline bool isPrimeAdv(long long num) {
//	if (num < 2) {
//		return false;
//	}
//	long long r = 0, d = num - 1;
//	while (!(d & 1)) {
//		d >>= 1;
//		r ++;
//	}
//	for (long long prime: {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}) {
//		if (num == prime) {
//			return true;
//		}
//		if (isComposite(num, prime, d, r)) {
//			return false;
//		}
//	}
//	return true;
//}

inline bool isTriangularVal(long long val) {
	long long idx = sqrt(val) * sqrt(2LL);
	return getTriangularVal(idx) == val;
}

inline bool isSquareVal(long long val) {
	long long idx = sqrt(val);
	return getSquareVal(idx) == val;
}

inline bool isPentagonalVal(long long val) {
	long long idx = (sqrt(val * 24 + 1) + 1) / 6;
	return getPentagonalVal(idx) == val;
}

inline bool isHexagonalVal(long long val) {
	long long idx = (sqrt(val * 8 + 1) + 1) / 4;
	return getHexagonalVal(idx) == val;
}

inline bool isHeptagonalVal(long long val) {
	long long idx = (sqrt(val * 40 + 9) + 3) / 10;
	return getHeptagonalVal(idx) == val;
}

inline bool isOctagonalVal(long long val) {
	long long idx = (sqrt(val * 12 + 4) + 2) / 6;
	return getOctagonalVal(idx) == val;
}

inline bool isCubeVal(long long val) {
	long long idx = cbrt(val);
	return getCubeVal(idx) == val;
}

inline bool isValidDate(long long day, long long month, long long year) {
	return day > 0 && day < daysOfMonth(month, year) && month > 0 && month < 13 && year > 0;
}

inline bool isHighCard(vector<pair<long long, long long>> hand) {
	return !!hand.size();
}

inline bool isOnePair(vector<pair<long long, long long>> hand) {
	long long *cache = new long long[15](), cntPair = 0;
	for (pair<long long, long long> card: hand) {
		cache[card.first] ++;
	}
	for (long long val = 2; val < 15; val ++) {
		if (cache[val] == 2) {
			cntPair ++;
		}
	}
	return cntPair == 1;
}

inline bool isTwoPairs(vector<pair<long long, long long>> hand) {
	long long *cache = new long long[15](), cntPair = 0;
	for (pair<long long, long long> card: hand) {
		cache[card.first] ++;
	}
	for (long long val = 2; val < 15; val ++) {
		if (cache[val] == 2) {
			cntPair ++;
		}
	}
	return cntPair == 2;
}

inline bool isThreeOfAKind(vector<pair<long long, long long>> hand) {
	long long *cache = new long long[15]();
	for (pair<long long, long long> card: hand) {
		cache[card.first] ++;
	}
	for (long long val = 2; val < 15; val ++) {
		if (cache[val] == 3) {
			return true;
		}
	}
	return false;
}

inline bool isStraight(vector<pair<long long, long long>> hand) {
	long long *cache = new long long[15]();
	for (pair<long long, long long> card: hand) {
		cache[card.first] ++;
	}
	for (long long val = 2; val < 11; val ++) {
		if (cache[val] && cache[val + 1] && cache[val + 2] && cache[val + 3] && cache[val + 4]) {
			return true;
		}
	}
	return false;
}

inline bool isFlush(vector<pair<long long, long long>> hand) {
	long long *cache = new long long[4](), cntSuit = 0;
	for (pair<long long, long long> card: hand) {
		cache[card.second] ++;
	}
	for (long long suit = 0; suit < 4; suit ++) {
		cntSuit += !!cache[suit];
	}
	return cntSuit == 1;
}

inline bool isFullHouse(vector<pair<long long, long long>> hand) {
	return isOnePair(hand) && isThreeOfAKind(hand);
}

inline bool isFourOfAKind(vector<pair<long long, long long>> hand) {
	long long *cache = new long long[15]();
	for (pair<long long, long long> card: hand) {
		cache[card.first] ++;
	}
	for (long long val = 2; val < 15; val ++) {
		if (cache[val] == 4) {
			return true;
		}
	}
	return false;
}

inline bool isStraightFlush(vector<pair<long long, long long>> hand) {
	return isStraight(hand) && isFlush(hand);
}

inline bool isRoyalFlush(vector<pair<long long, long long>> hand) {
	long long *cache = new long long[15]();
	for (pair<long long, long long> card: hand) {
		cache[card.first] ++;
	}
	return isStraightFlush(hand) && cache[14];
}

inline bool isFibonacciNum(long long num) {
	return isSquareVal(num * num * 5 + 4) || isSquareVal(num * num * 5 - 4);
}

inline long long josephus(long long num, long long step) {
	if (num == 1) {
		return 0;
	}
	if (step == 1) {
		return num - 1;
	}
	if (step > num) {
		return (josephus(num - 1, step) + step) % num;
	}
	long long cnt = num / step, res = josephus(num - cnt, step) - num % step;
	return res + (res < 0 ? num : res / (step - 1));
}

inline vector<long long> kmp(string strA, string strB) {
	long long lenA = strA.length(), lenB = strB.length(), curLen = 0;
	long long *prefix = new long long[lenB + 1];
	vector<long long> res;
	strA = ' ' + strA;
	strB = ' ' + strB;
	prefix[0] = -1;
	for (long long pos = 1; pos <= lenB; pos ++) {
		prefix[pos] = 0;
		for (long long prev = prefix[pos - 1]; prev != -1; prev = prefix[prev]) {
			if (strB[prev + 1] == strB[pos]) {
				prefix[pos] = prev + 1;
				break;
			}
		}
	}
	for (long long pos = 1; pos <= lenA; pos ++) {
		while (curLen && strB[curLen + 1] != strA[pos]) {
			curLen = prefix[curLen];
		}
		if (strB[curLen + 1] == strA[pos]) {
			curLen ++;
		}
		if (curLen == lenB) {
			res.push_back(pos - lenB + 1);
		}
	}
	return res;
}

//	Time complexity: O(n * W)
inline pair<long long, vector<long long>> knapsackDp(long long n, long long W, vector<pair<long long, long long>> lst) {
	vector<vector<long long>> dp(n + 1, vector<long long>(W + 1));
	for (long long idx = 0; idx <= n; idx ++) {
		for (long long w = 0; w <= W; w ++) {
			if (!idx || !w) {
				dp[idx][w] = 0;
			} else if (lst[idx - 1].first <= w) {
				dp[idx][w] = max(lst[idx - 1].second + dp[idx - 1][w - lst[idx - 1].first], dp[idx - 1][w]);
			} else {
				dp[idx][w] = dp[idx - 1][w];
			}
		}
	}
	vector<long long> res;
	long long idx = n, w = W;
	while (idx && w) {
		if (lst[idx - 1].first <= w && dp[idx][w] == lst[idx - 1].second + dp[idx - 1][w - lst[idx - 1].first]) {
			res.push_back(idx);
			w -= lst[idx - 1].first;
			idx --;
		} else {
			idx --;
		}
	}
	reverse(begin(res), end(res));
	return {dp[n][W], res};
}

//	Time complexity: O(n * W * k)
inline long long knapsackDpRepetition(long long n, long long W, vector<pair<long long, long long>> lst, long long k) {
	vector<vector<long long>> dp(n + 1, vector<long long>(W + 1));
	for (long long idx = 0; idx <= n; idx ++) {
		for (long long w = 0; w <= W; w ++) {
			if (!idx || !w) {
				dp[idx][w] = 0;
			} else {
				dp[idx][w] = dp[idx - 1][w];
				for (long long mul = 1; lst[idx - 1].first * mul <= w && mul <= k; mul ++) {
					dp[idx][w] = max(dp[idx][w], lst[idx - 1].second * mul + dp[idx - 1][w - lst[idx - 1].first * mul]);
				}
			}
		}
	}
	return dp[n][W];
}

//	Time complexity: O(2 ^ n)
inline long long knapsackGenerate(long long n, long long W, vector<pair<long long, long long>> lst) {
	long long res = 0;
	for (long long sub = 0; sub < 1 << n; sub ++) {
		long long curW = 0, curV = 0;
		for (long long idx = 0; idx < n; idx ++) {
			if (sub >> idx & 1) {
				curW += lst[idx].first;
				curV += lst[idx].second;
			}
		}
		if (curW <= W) {
			res = max(res, curV);
		}
	}
	return res;
}

//	Time complexity: O(n * maxV)
inline long long knapsackGreedy(long long n, long long W, vector<pair<long long, long long>> lst, long long maxV) {
	long long mx = n * maxV + 1;
	vector<long long> dp(mx, 1e18);
	dp[0] = 0;
	for (pair<long long, long long> p: lst) {
		for (long long val = mx - 1; val >= 0; val --) {
			if (dp[val] + p.first <= W && val + p.second < mx) {
				dp[val + p.second] = min(dp[val + p.second], dp[val] + p.first);
			}
		}
	}
	for (long long val = mx - 1; val >= 0; val --) {
		if (dp[val] != 1e18) {
			return val;
		}
	}
}

long long nKnapsackRecursive, WKnapsackRecursive;
vector<pair<long long, long long>> lstKnapsackRecursive;
map<pair<long long, long long>, long long> mpKnapsackRecursive;
//	Time complexity: O(2 ^ n)
inline long long knapsackRecursive(long long i, long long w) {
	#define n nKnapsackRecursive
	#define W WKnapsackRecursive
	#define lst lstKnapsackRecursive
	#define mp mpKnapsackRecursive
	if (w > W) {
		return INT_MIN;
	}
	if (i == n) {
		return 0;
	}
	if (mp.find({i, w}) != end(mp)) {
		return mp[{i, w}];
	}
	return mp[{i, w}] = max(knapsackRecursive(i + 1, w), knapsackRecursive(i + 1, w + lst[i].first) + lst[i].second);
}

inline vector<long long> kShortestPath(long long n, long long k, vector<vector<pair<long long, long long>>> edges) {
	edges.insert(begin(edges), vector<pair<long long, long long>>());
	for(vector<pair<long long, long long>> &vp: edges)
		for(pair<long long, long long> &p: vp)
			p.first ++;
	priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, greater<pair<long long, long long>>> pq;
	vector<vector<long long>> ksp(n + 1, vector<long long>(k, LLONG_MAX));
	vector<long long> res;
	pq.push({0, 1});
	ksp[1][0] = 0;
	while (pq.size()) {
		pair<long long, long long> p = pq.top();
		pq.pop();
		if (ksp[p.second][k - 1] >= p.first) {
			vector<pair<long long, long long>> vp = edges[p.second];
			for (pair<long long, long long> next: edges[p.second]) {
				if (p.first + next.second < ksp[next.first][k - 1]) {
					ksp[next.first][k - 1] = p.first + next.second;
					sort(begin(ksp[next.first]), end(ksp[next.first]));
					pq.push({p.first + next.second, next.first});
				}
			}
		}
	}
	for (long long i = 0; i < k; i ++) {
		res.push_back(ksp[n][i]);
	}
	return res;
}

inline long long __lcm(long long lhs, long long rhs) {
	return lhs / __gcd(lhs, rhs) * rhs;
}

inline long long lcmBit(long long lhs, long long rhs) {
	return lhs / gcdBit(lhs, rhs) * rhs;
}

inline long long longestIncreasingSubsequenceNonStrict(vector<long long> arr) {
	multiset<long long> ms;
	for (long long x: arr) {
		ms.insert(x);
		multiset<long long>::iterator it = ms.upper_bound(x);
		if (it != end(ms)) {
			ms.erase(it);
		}
	}
	return ms.size();
}

inline long long longestIncreasingSubsequenceStrict(vector<long long> arr) {
	multiset<long long> ms;
	for (long long x: arr) {
		ms.insert(x);
		multiset<long long>::iterator it = ms.lower_bound(x);
		if (++it != end(ms)) {
			ms.erase(it);
		}
	}
	return ms.size();
}

inline vector<long long> longestIncreasingSubsequenceStrictTrace(vector<long long> arr) {
	long long n = arr.size();
	vector<long long> b(n + 1, 0LL), f(n, 0LL);
	long long answer = 0;
	for (long long i = 0; i < n; i ++) {
		f[i] = lower_bound(begin(b) + 1, begin(b) + answer + 1, arr[i]) - begin(b);
		answer = max(answer, f[i]);
		b[f[i]] = arr[i];
	}
	vector<long long> res;
	for (long long i = n - 1; i >= 0; i --) {
		if (f[i] == answer) {
			res.push_back(i);
			answer --;
		}
	}
	reverse(begin(res), end(res));
	return res;
}

inline pair<long long, vector<long long>> longestCommonArray(vector<long long> s, vector<long long> t) {
	s.insert(begin(s), -1);
	t.insert(begin(t), -1);
	vector<vector<long long>> dp(s.size(), vector<long long>(t.size(), 0LL));
	for (long long i = 1; i < s.size(); i ++) {
		for (long long j = 1; j < t.size(); j ++) {
			if (s[i] == t[j]) {
				dp[i][j] = dp[i - 1][j - 1] + 1;
			} else if (dp[i - 1][j] >= dp[i][j - 1]) {
				dp[i][j] = dp[i - 1][j];
			} else {
				dp[i][j] = dp[i][j - 1];
			}
		}
	}
	long long x = s.size() - 1, y = t.size() - 1, res1 = dp[x][y];
	vector<long long> res2;
	while (x && y) {
		if (s[x] == t[y]) {
			res2.push_back(s[x]);
			x --;
			y --;
		} else if (dp[x][y] == dp[x - 1][y]) {
			x --;
		} else {
			y --;
		}
	}
	reverse(begin(res2), end(res2));
	return {res1, res2};
}

inline pair<long long, string> longestCommonString(string s, string t) {
	s = ' ' + s;
	t = ' ' + t;
	vector<vector<long long>> dp(s.length(), vector<long long>(t.length(), 0LL));
	for (long long i = 1; i < s.length(); i ++) {
		for (long long j = 1; j < t.length(); j ++) {
			if (s[i] == t[j]) {
				dp[i][j] = dp[i - 1][j - 1] + 1;
			} else {
				dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
			}
		}
	}
	long long x = s.length() - 1, y = t.length() - 1;
	string res;
	while (x && y) {
		if (s[x] == t[y]) {
			res += s[x];
			x --;
			y --;
		} else if (dp[x][y] == dp[x - 1][y]) {
			x --;
		} else {
			y --;
		}
	}
	reverse(begin(res), end(res));
	return {dp[s.length() - 1][t.length() - 1], res};
}

inline long long longestPalindromicSubsequence(string str) {
	long long n = str.length();
	vector<vector<long long>> lps(n, vector<long long>(n));
	for (long long idx = 0; idx < n; idx ++) {
		lps[idx][idx] = 1;
	}
	for (long long len = 2; len <= n; len ++) {
		for (long long i = 0; i < n - len + 1; i ++) {
			long long j = i + len - 1;
			if (str[i] == str[j] && len == 2) {
				lps[i][j] = 2;
			} else if (str[i] == str[j]) {
				lps[i][j] = lps[i + 1][j - 1] + 2;
			} else {
				lps[i][j] = max(lps[i][j - 1], lps[i + 1][j]);
			}
		}
	}
	return lps[0][n - 1];
}

inline pair<long long, long long> longestPalindromicArray(vector<long long> arr) {
	long long n = arr.size(), res = 1, pos = 0;
	vector<vector<bool>> table(n, vector<bool>(n, false));
	for (long long idx = 0; idx < n; idx ++) {
		table[idx][idx] = true;
	}
	for (long long idx = 0; idx + 1 < n; idx ++) {
		if (arr[idx] == arr[idx + 1]) {
			table[idx][idx + 1] = true;
			pos = idx;
			res = 2;
		}
	}
	for (long long len = 3; len <= n; len ++) {
		for (long long idx = 0; idx + len - 1 < n; idx ++) {
			long long last = idx + len - 1;
			if (table[idx + 1][last - 1] && arr[idx] == arr[last]) {
				table[idx][last] = true;
				if (len > res) {
					pos = idx;
					res = len;
				}
			}
		}
	}
	return {res, pos};
}

inline pair<long long, long long> longestPalindromicSubstring(string str) {
	long long n = str.length(), res = 1, pos = 0;
	vector<vector<bool>> table(n, vector<bool>(n, false));
	for (long long idx = 0; idx < n; idx ++) {
		table[idx][idx] = true;
	}
	for (long long idx = 0; idx + 1 < n; idx ++) {
		if (str[idx] == str[idx + 1]) {
			table[idx][idx + 1] = true;
			pos = idx;
			res = 2;
		}
	}
	for (long long len = 3; len <= n; len ++) {
		for (long long idx = 0; idx + len - 1 < n; idx ++) {
			long long last = idx + len - 1;
			if (table[idx + 1][last - 1] && str[idx] == str[last]) {
				table[idx][last] = true;
				if (len > res) {
					pos = idx;
					res = len;
				}
			}
		}
	}
	return {res, pos};
}

inline long long longestParenthesisString(string str) {
	long long n = str.length(), res = 0;
	stack<long long> stk;
	stk.push(-1);
	for (long long i = 0; i < n; i++) {
		if (str[i] == '(') {
			stk.push(i);
		} else {
			stk.pop();
			if (stk.size()) {
				res = max(res, i - stk.top());
			} else {
				stk.push(i);
			}
		}
	}
	return res;
}

inline long long longestPrefixAndSuffix(string str) {
	long long n = str.length(), len = 0, idx = 1;
	vector<long long> lps(n, 0LL);
	while (idx < n) {
		if (str[idx] == str[len]) {
			lps[idx ++] = ++ len;
		} else {
			if (len) {
				len = lps[len - 1];
			} else {
				lps[idx ++] = 0;
			}
		}
	}
	return lps[n - 1] > n >> 1 ? lps[n - 1] >> 1 : lps[n - 1];
}

inline vector<long long> manacher(string s) {
	long long n = s.length();
	vector<long long> res(n * 2 - 1);
	array<vector<long long>, 2> ans = {vector<long long>(n + 1, 0LL), vector<long long>(n, 0LL)};
	for (long long z = 0; z < 2; z ++) {
		for (long long i = 0, l = 0, r = 0; i < n; i ++) {
			long long t = r - i + !z;
			if (i < r) {
				ans[z][i] = min(t, ans[z][l + t]);
			}
			long long l2 = i - ans[z][i], r2 = i + ans[z][i] - !z;
			while (l2 && r2 + 1 < n && s[l2 - 1] == s[r2 + 1]) {
				ans[z][i] ++;
				l2 --;
				r2 ++;
			}
			if (r2 > r) {
				l = l2;
				r = r2;
			}
		}
		for (long long i = 0; i < n; i ++) {
			ans[z][i] = ans[z][i] * 2 + z;
		}
	}
	ans[0].erase(begin(ans[0]));
	ans[0].pop_back();
	for (long long i = 0, idx = 0; i < n; i ++) {
		res[idx ++] = ans[1][i];
		if (i + 1 < n) {
			res[idx ++] = ans[0][i];
		}
	}
	return res;
}

inline long double matrixDet1x1(vector<vector<long double>> mat) {
	return mat[0][0];
}

inline long double matrixDet2x2(vector<vector<long double>> mat) {
	return mat[0][0] * mat[1][1] - mat[0][1] * mat[1][0];
}

inline long double matrixDet3x3(vector<vector<long double>> mat) {
	return mat[0][0] * mat[1][1] * mat[2][2] + mat[1][0] * mat[2][1] * mat[0][2] + mat[2][0] * mat[0][1] * mat[1][2]
	       - mat[0][2] * mat[1][1] * mat[2][0] - mat[1][2] * mat[2][1] * mat[0][0] - mat[2][2] * mat[0][1] * mat[1][0];
}

inline long double matrixDet4x4(vector<vector<long double>> mat) {
	return mat[0][0] * matrixDet3x3({{mat[1][1], mat[1][2], mat[1][3]},
		{mat[2][1], mat[2][2], mat[2][3]},
		{mat[3][1], mat[3][2], mat[3][3]}})
	- mat[0][1] * matrixDet3x3({{mat[1][0], mat[1][2], mat[1][3]},
		{mat[2][0], mat[2][2], mat[2][3]},
		{mat[3][0], mat[3][2], mat[3][3]}})
	+ mat[0][2] * matrixDet3x3({{mat[1][0], mat[1][1], mat[1][3]},
		{mat[2][0], mat[2][1], mat[2][3]},
		{mat[3][0], mat[3][1], mat[3][3]}})
	- mat[0][3] * matrixDet3x3({{mat[1][0], mat[1][1], mat[1][2]},
		{mat[2][0], mat[2][1], mat[2][2]},
		{mat[3][0], mat[3][1], mat[3][2]}});
}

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

inline vector<vector<long long>> matrixIdentity(long long size) {
	vector<vector<long long>> res(size, vector<long long>(size, 0LL));
	for (long long idx = 0; idx < size; idx ++) {
		res[idx][idx] = 1;
	}
	return res;
}

inline vector<vector<long long>> matrixMultiply(vector<vector<long long>> mat, long long num) {
	for (long long row = 0; row < mat.size(); row ++) {
		for (long long col = 0; col < mat[row].size(); col ++) {
			mat[row][col] *= num;
		}
	}
	return mat;
}

inline vector<vector<long long>> matrixMultiply(vector<vector<long long>> lhs, vector<vector<long long>> rhs) {
	assert(lhs[0].size() == rhs.size());
	vector<vector<long long>> res(lhs.size(), vector<long long>(rhs[0].size(), 0LL));
	for (long long lIdx = 0; lIdx < lhs.size(); lIdx ++) {
		for (long long rIdx = 0; rIdx < rhs[0].size(); rIdx ++) {
			for (long long mIdx = 0; mIdx < lhs[0].size(); mIdx ++) {
				res[lIdx][rIdx] += lhs[lIdx][mIdx] * rhs[mIdx][rIdx];
			}
		}
	}
	return res;
}

inline vector<vector<long double>> matrixMultiply(vector<vector<long double>> lhs, vector<vector<long double>> rhs) {
	assert(lhs[0].size() == rhs.size());
	vector<vector<long double>> res(lhs.size(), vector<long double>(rhs[0].size(), 0LL));
	for (long long lIdx = 0; lIdx < lhs.size(); lIdx ++) {
		for (long long rIdx = 0; rIdx < rhs[0].size(); rIdx ++) {
			for (long long mIdx = 0; mIdx < lhs[0].size(); mIdx ++) {
				res[lIdx][rIdx] += lhs[lIdx][mIdx] * rhs[mIdx][rIdx];
			}
		}
	}
	return res;
}

inline vector<vector<long long>> matrixMultiplyMod(vector<vector<long long>> mat, long long num, long long mod) {
	for (long long row = 0; row < mat.size(); row ++) {
		for (long long col = 0; col < mat[row].size(); col ++) {
			mat[row][col] = (mat[row][col] * num) % mod;
		}
	}
	return mat;
}

inline vector<vector<long long>> matrixMultiplyMod(vector<vector<long long>> lhs, vector<vector<long long>> rhs, long long mod) {
	assert(lhs[0].size() == rhs.size());
	vector<vector<long long>> res(lhs.size(), vector<long long>(rhs[0].size(), 0LL));
	for (long long lIdx = 0; lIdx < lhs.size(); lIdx ++) {
		for (long long rIdx = 0; rIdx < rhs[0].size(); rIdx ++) {
			for (long long mIdx = 0; mIdx < lhs[0].size(); mIdx ++) {
				res[lIdx][rIdx] = (res[lIdx][rIdx] + (lhs[lIdx][mIdx] * rhs[mIdx][rIdx] % mod)) % mod;
			}
		}
	}
	return res;
}

inline vector<vector<long long>> matrixExponent(vector<vector<long long>> base, long long exp) {
	vector<vector<long long>> res(base.size(), vector<long long>(base[0].size(), 0LL));
	for (long long idx = 0; idx < base.size(); idx ++) {
		res[idx][idx] = 1;
	}
	while (exp) {
		if (exp & 1) {
			res = matrixMultiply(res, base);
		}
		base = matrixMultiply(base, base);
		exp >>= 1;
	}
	return res;
}

inline vector<vector<long long>> matrixExponentMod(vector<vector<long long>> base, long long exp, long long mod) {
	vector<vector<long long>> res(base.size(), vector<long long>(base[0].size(), 0LL));
	for (long long idx = 0; idx < base.size(); idx ++) {
		res[idx][idx] = 1;
	}
	while (exp) {
		if (exp & 1) {
			res = matrixMultiplyMod(res, base, mod);
		}
		base = matrixMultiplyMod(base, base, mod);
		exp >>= 1;
	}
	return res;
}

inline vector<vector<long long>> matrixSum(vector<vector<long long>> lhs, vector<vector<long long>> rhs) {
	for (long long row = 0; row < lhs.size(); row ++) {
		for (long long col = 0; col < lhs[row].size(); col ++) {
			lhs[row][col] += rhs[row][col];
		}
	}
	return lhs;
}

inline void matrixSpiral(vector<vector<long long>> mat) {
	long long up = 0, left = 0, down = mat.size(), right = mat[0].size();
	while (up < down && left < right) {
		for (long long idx = left; idx < right; idx ++) {
			cout << mat[up][idx] << ' ';
		}
		up ++;
		for (long long idx = up; idx < down; idx ++) {
			cout << mat[idx][right - 1] << ' ';
		}
		right --;
		if (up < down) {
			for (long long idx = right - 1; idx >= left; idx --) {
				cout << mat[down - 1][idx] << ' ';
			}
			down --;
		}
		if (left < right) {
			for (long long idx = down - 1; idx >= up; idx --) {
				cout << mat[idx][left] << ' ';
			}
			left ++;
		}
	}
}

inline long long matrixTrace(vector<vector<long long>> mat) {
	assert(mat.size() == mat[0].size());
	long long res = 0;
	for (long long idx = 0; idx < mat.size(); idx ++) {
		res += mat[idx][idx];
	}
	return res;
}

inline vector<vector<long long>> matrixTranspose(vector<vector<long long>> mat) {
	vector<vector<long long>> res(mat[0].size(), vector<long long>(mat.size(), 0LL));
	for (long long col = 0; col < mat[0].size(); col ++) {
		for (long long row = 0; row < mat.size(); row ++) {
			res[col][row] = mat[row][col];
		}
	}
	return res;
}

inline long long maxCutRodValue(long long num, vector<long long> price) {
	vector<long long> dp(num + 1, LLONG_MIN);
	dp[0] = 0;
	for (long long i = 1; i <= num; i ++) {
		for (long long j = 0; j < min(i, (long long)price.size()); j ++) {
			dp[i] = max(dp[i], dp[i - j - 1] + price[j]);
		}
	}
	return dp[num];
}

inline long long maxGcdOfPairInRange(long long l, long long r) {
	for (long long gcd = r >> 1; gcd; gcd --) {
		if ((r / gcd) - (l - 1) / gcd > 1) {
			return gcd;
		}
	}
	return -1;
}

inline long long minimumInsertToMakePalindrome(string str) {
	long long n = str.length();
	vector<vector<long long>> dp(n, vector<long long>(n, 0LL));
	for (long long gap = 1; gap < n; gap ++) {
		for (long long i = 0, j = gap; j < n; i ++, j ++) {
			dp[i][j] = str[i] == str[j] ? dp[i + 1][j - 1] : (min(dp[i][j - 1], dp[i + 1][j]) + 1);
		}
	}
	return dp[0][n - 1];
}

inline long long mstPrim(long long num, long long start, vector<pair<long long, long long>> edges[]) {
	long long res = 0;
	vector<long long> dis(num, LLONG_MAX);
	priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, greater<pair<long long, long long>>> pq;
	dis[start] = 0;
	pq.push({0, start});
	while (pq.size()) {
		pair<long long, long long> cur = pq.top();
		pq.pop();
		if (cur.first == dis[cur.second]) {
			res += dis[cur.second];
			dis[cur.second] = LLONG_MIN;
			for (pair<long long, long long> next: edges[cur.second]) {
				if (dis[next.first] > next.second) {
					dis[next.first] = next.second;
					pq.push({dis[next.first], next.first});
				}
			}
		}
	}
	return res;
}

inline vector<string> nextGrayCode(vector<string> vec){
	vector<string> inv = vec;
	reverse(begin(inv), end(inv));
	for(string &i: vec)
		i.insert(begin(i), '0');
	for(string &i: inv)
		i.insert(begin(i), '1');
	vec.insert(end(vec), begin(inv), end(inv));
	return vec;
}

inline bool nextBalancedBracket(string &str) {
	long long n = str.length(), depth = 0;
	for (long long idx = n - 1; idx >= 0; idx --) {
		depth += (str[idx] == '(' ? -1 : 1);
		if (str[idx] == '(' && depth > 0) {
			long long open = (n - idx - 1 - depth) >> 1, close = n - idx - 1 - open;
			depth --;
			string next = str.substr(0, idx) + ')' + string(open, '(') + string(close, ')');
			swap(str, next);
			return true;
		}
	}
	return false;
}

inline long long numberOfPrimeBelowN(long long N) {
	if (N <= 1) {
		return N == 2;
	}
	long long v = sqrtl(N), s = (v + 1) >> 1, pc = 0;
	vector<long long> smalls(s), roughs(s), larges(s);
	vector<bool> skip(v + 1, false);
	for (long long i = 1; i < s; i++) {
		smalls[i] = i;
	}
	for (long long i = 0; i < s; i++) {
		roughs[i] = i << 1 | 1;
	}
	for (long long i = 0; i < s; i++) {
		larges[i] = (N / (i << 1 | 1) - 1) >> 1;
	}
	auto divide = [](long long n, long long d) -> long long { return (long double)n / d; };
	auto half = [](long long n) -> long long { return (n - 1) >> 1; };
	for (long long p = 3; p <= v; p += 2) {
		if (!skip[p]) {
			long long q = p * p;
			if (q * q > N) {
				break;
			}
			skip[p] = true;
			for (long long i = q; i <= v; i += p << 1) {
				skip[i] = true;
			}
			long long ns = 0;
			for (long long k = 0; k < s; k++) {
				long long i = roughs[k];
				if (skip[i]) {
					continue;
				}
				long long d = i * p;
				larges[ns] = larges[k] - (d <= v ? larges[smalls[d >> 1] - pc] : smalls[half(divide(N, d))]) + pc;
				roughs[ns ++] = i;
			}
			s = ns;
			for (long long i = half(v), j = ((v / p) - 1) | 1; j >= p; j -= 2) {
				long long c = smalls[j >> 1] - pc;
				for (long long e = (j * p) >> 1; i >= e; i--) {
					smalls[i] -= c;
				}
			}
			pc ++;
		}
	}
	larges[0] += (long long)(s + 2 * (pc - 1)) * (s - 1) / 2;
	for (long long k = 1; k < s; k ++) {
		larges[0] -= larges[k];
	}
	for (long long l = 1; l < s; l ++) {
		long long q = roughs[l], M = N / q, e = smalls[half(M / q)] - pc, t = 0;
		if (e < l + 1) {
			break;
		}
		for (long long k = l + 1; k <= e; k ++) {
			t += smalls[half(divide(M, roughs[k]))];
		}
		larges[0] += t - (long long)(e - l) * (pc + l - 1);
	}
	return larges[0] + 1;
}

vector<pair<string, long long>> romanNumeral =
{{"M", 1000}, {"CM", 900}, {"D", 500}, {"CD", 400}, {"C", 100}, {"XC", 90}, {"L", 50}, {"XL", 40}, {"X", 10}, {"IX", 9}, {"V", 5}, {"IV", 4}, {"I", 1}};
inline string num2Roman(long long num) {
	string res;
	for (pair<string, long long> roman: romanNumeral) {
		while (roman.second <= num) {
			res += roman.first;
			num -= roman.second;
		}
	}
	return res;
}

vector<vector<long long>> C;
inline void getPascalTriangle(long long range, long long mod) {
	C.resize(range + 1);
	for (long long row = 0, size = 1; row <= range; row ++, size += !(row % 2)) {
		C[row].resize(size);
		for (long long col = 0; col < size; col ++) {
			if (!col) {
				C[row][col] = 1LL;
			} else if (col << 1 == row) {
				C[row][col] = (C[row - 1][col - 1] << 1) % mod;
			} else {
				C[row][col] = (C[row - 1][col - 1] + C[row - 1][col]) % mod;
			}
		}
	}
}

inline long long nCk(long long n, long long k) {
	return k <= n ? C[n][min(k, n - k)] : 0;
}

inline long long powMod(long long base, long long exp, long long mod) {
	//	If m is prime then x^n = x^(n % (mod - 1)) (optional)
	if (isPrime(mod)) {
		exp %= mod - 1;
	}
	
	base %= mod;
	long long res = 1;
	while (exp) {
		if (exp & 1) {
			res = (res * base) % mod;
		}
		base = (base * base) % mod;
		exp >>= 1;
	}
	return res;
}

inline long long inverse(long long val, long long mod) {
	return powMod(val, mod - 2, mod);
}

//inline long long nCk(long long n, long long k, long long mod) {
//	return k <= n ? factorial[n] * inverse(factorial[k] * factorial[n - k] % mod, mod) % mod : 0;
//}

inline long long sumMod(long long a, long long b, long long mod) {
	return (a + b) % mod;
}

inline long long subMod(long long a, long long b, long long mod) {
	return (a - b + mod) % mod;
}

inline long long mulMod(long long a, long long b, long long mod) {
	return (a * b) % mod;
}

inline long long divMod(long long a, long long b, long long mod) {
	return (a * inverse(b, mod)) % mod;
}

inline long long breakNumberToGetLargestProduct(long long num, long long mod) {
	if (num <= 3) {
		return num;
	}
	switch (num % 3) {
		case 0:
			return powMod(3LL, num / 3, mod);
		case 1:
			return (4LL * powMod(3LL, num / 3 - 1, mod)) % mod;
		case 2:
			return (2LL * powMod(3LL, num / 3, mod)) % mod;
	}
	return -1;
}

inline vector<vector<long long>> prefixSum2D(vector<vector<long long>> mat) {
	vector<vector<long long>> res(mat.size(), vector<long long>(mat[0].size(), 0LL));
	for (long long x = 1; x < mat.size(); x ++) {
		for (long long y = 1; y < mat[x].size(); y ++) {
			res[x][y] = res[x - 1][y] + res[x][y - 1] - res[x - 1][y - 1] + mat[x][y];
		}
	}
	return res;
}

inline void processOperation(stack<long long> &num, char op) {
	if (op < 0) {
		long long val = num.top();
		num.pop();
		switch (op) {
			case -'+':
				return num.push(val);
			case -'-':
				return num.push(-val);
		}
	} else {
		long long rhs = num.top();
		num.pop();
		long long lhs = num.top();
		num.pop();
		switch (op) {
			case '+':
				return num.push(lhs + rhs);
			case '-':
				return num.push(lhs - rhs);
			case '*':
				return num.push(lhs * rhs);
			case '/':
				return num.push(lhs / rhs);
		}
	}
}

inline long long eval(string str) {
	stack<long long> num;
	stack<char> op;
	bool isNum = false, isUnary = true;
	long long number = 0;
	for (char ch: str) {
		if (isNum && !isdigit(ch)) {
			num.push(number);
			isUnary = isNum = false;
			number = 0;
		}
		if (!isspace(ch)) {
			if (ch == '(') {
				op.push(ch);
				isUnary = true;
			} else if (ch == ')') {
				while (op.top() != '(') {
					processOperation(num, op.top());
					op.pop();
				}
				op.pop();
				isUnary = false;
			} else if (isoperator(ch)) {
				char curOp = ch;
				if (isUnary && isunary(curOp)) {
					curOp = -curOp;
				}
				while (op.size()
				        && ((curOp > 0 && getOperatorPriority(op.top()) >= getOperatorPriority(curOp))
				            || (curOp < 0 && getOperatorPriority(op.top()) > getOperatorPriority(curOp)))) {
					processOperation(num, op.top());
					op.pop();
				}
				op.push(curOp);
				isUnary = true;
			} else {
				number = number * 10 + ch - '0';
				isNum = true;
				isUnary = false;
			}
		}
	}
	if (isNum) {
		num.push(number);
	}
	while (op.size()) {
		processOperation(num, op.top());
		op.pop();
	}
	return num.top();
}

//	Unknown Bug :((
//inline void quickSort(vector<long long>::iterator begin, vector<long long>::iterator end) {
//	vector<long long>::iterator left = begin, right = end;
//	long long pivot = *(begin + rand() % distance(begin, end));
//	while (left <= right) {
//		while (*left < pivot) {
//			left ++;
//		}
//		while (*right > pivot) {
//			right --;
//		}
//		if (left <= right) {
//			cout << (left - begin) << ' ' << (right - begin) << '\n';
//			swap(*left, *right);
//			cout << (left - begin) << ' ' << (right - begin) << '\n';
//			left ++;
//			right --;
//		}
//	}
//	if (begin < right) {
//		quickSort(begin, right);
//	}
//	if (left < end) {
//		quickSort(left, end);
//	}
//}

inline void radixSort(vector<long long>::iterator begin, vector<long long>::iterator end) {
	vector<long long> next(distance(begin, end));
	for (long long bit = 1; bit <= 32; bit ++) {
		long long idx0 = 0, idx1 = 0;
		for (vector<long long>::iterator it = begin; it != end; it ++) {
			idx1 += !getKthBit(*it, bit);
		}
		for (vector<long long>::iterator it = begin; it != end; it ++) {
			(!getKthBit(*it, bit) ? next[idx0 ++] : next[idx1 ++]) = *it;
		}
		for (long long idx = 0; idx < distance(begin, end); idx ++) {
			*(begin + idx) = next[idx];
		}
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

//	Before use:
//	srand(time(0));
inline long long random(long long L, long long R) {
	return L + (rand() % (R - L + 1));
}

inline long long randomNumberWithProbability(vector<long long> p) {
	long long sum = accumulate(begin(p), end(p), 0LL);
	for (long long idx = 0; idx < p.size(); idx ++) {
		long long getRand = random(0, sum - 1);
		if (getRand < p[idx]) {
			return idx + 1;
		}
		sum -= p[idx];
	}
}

//	Before use:
//	partial_sum(begin(sum), end(sum), back_inserter(p));
inline long long randomNumberWithProbabilityV2(vector<long long> p) {
	long long getRand = random(0, p.back() - 1);
	vector<long long>::iterator it = partition_point(begin(p), end(p), [&] (long long val) {
		return val <= getRand;
	});
	return distance(begin(p), it) + 1;
}

inline string removeKDigitsToLargest(string num, long long k) {
    string ans;
    for (char &c: num) {
        while (ans.size() && ans.back() < c && k) {
            ans.pop_back();
			k --;
        }
        if (ans.size() || c != '0') {
        	ans.push_back(c);
		}
    }
    while (ans.size() && k --) {
        ans.pop_back();
    }
    return ans.length() ? ans : "0";
}

inline string removeKDigitsToSmallest(string num, long long k) {
    string ans;
    for (char &c: num) {
        while (ans.size() && ans.back() > c && k) {
            ans.pop_back();
			k --;
        }
        if (ans.size() || c != '0') {
        	ans.push_back(c);
		}
    }
    while (ans.size() && k --) {
        ans.pop_back();
    }
    return ans.length() ? ans : "0";
}

inline long long roman2Num(string roman) {
	long long res = 0;
	for (long long idx = 0; idx < roman.length(); ) {
		for (pair<string, long long> num: romanNumeral) {
			if (idx + num.first.length() <= roman.length() && roman.substr(idx, num.first.length()) == num.first) {
				res += num.second;
				idx += num.first.length();
				break;
			}
		}
	}
	return res;
}

//	https://en.wikipedia.org/wiki/Rotation_matrix#Rotation_matrix_from_axis_and_angle
//	https://codeforces.com/gym/103145/problem/J
inline vector<vector<long double>> rotate3DPointFromAxis(vector<long double> axis, vector<long double> point, long double angle) { // angle input in radian
	assert(axis.size() == 3);
	assert(point.size() == 3);
	long double mean = sqrt(axis[0] * axis[0] + axis[1] * axis[1] + axis[2] * axis[2]), cosA = cos(angle), sinA = sin(angle);
	axis = {axis[0] / mean, axis[1] / mean, axis[2] / mean};
	return matrixMultiply({point}, {
		{cosA + axis[0] * axis[0] * (1 - cosA), axis[0] * axis[1] * (1 - cosA) - axis[2] * sinA, axis[0] * axis[2] * (1 - cosA) + axis[1] * sinA},
		{axis[0] * axis[1] * (1 - cosA) + axis[2] * sinA, cosA + axis[1] * axis[1] * (1 - cosA), axis[1] * axis[2] * (1 - cosA) - axis[0] * sinA},
		{axis[0] * axis[2] * (1 - cosA) - axis[1] * sinA, axis[1] * axis[2] * (1 - cosA) + axis[0] * sinA, cosA + axis[2] * axis[2] * (1 - cosA)}});
}

inline string shortestPrefixAndSuffix(string prefix, string suffix) {
	long long cnt = 0, i = 1, j = 1;
	while (i <= suffix.length()) {
		if(prefix[prefix.length() - j] == suffix[suffix.length() - i]) {
			cnt ++, i ++, j ++;
		} else {
			i -= (cnt - 1), j = 1, cnt = 0;
		}
	}
	for (long long idx = cnt; idx < suffix.length(); idx ++) {
		prefix.push_back(suffix[idx]);
	}
	return prefix;
}

inline vector<string> sierpinskiTriangle(long long num) {
	vector<string> sierpinski = {" /\\ ", "/__\\"}, res;
	while (-- num) {
		long long length = sierpinski.size(), needSpace = sierpinski[length - 1].length();
		for (long long idx = 0; idx < length; idx ++) {
			if (!(idx & 1)) {
				needSpace -= 4;
			}
			sierpinski.push_back(sierpinski[idx] + string(needSpace, ' ') + sierpinski[idx]);
		}
	}
	for (long long idx = 0; idx < sierpinski.size(); idx ++) {
		res.push_back(string(sierpinski.size() - idx - (2 - (idx & 1)), ' ') + sierpinski[idx]);
	}
	return res;
}

vector<long long> primesBit;
inline void sieveBitwise(long long range) {
	primesBit.clear();
	vector<long long> ok((range >> 6) + 1, 0LL);
	if (range > 1) {
		primesBit.push_back(2);
	}
	for (long long num = 3; num <= range; num += 2) {
		if (!(ok[num >> 6] & (1 << ((num >> 1) & 31)))) {
			for (long long mul = num * num, step = num << 1; mul < range; mul += step) {
				ok[mul >> 6] |= (1 << ((mul >> 1) & 31));
			}
			primesBit.push_back(num);
		}
	}
}

namespace sieve_mega {
	const int WHEEL = 3 * 5 * 7 * 11 * 13,
		N_SMALL_PRIMES = 6536,
		SIEVE_SPAN = WHEEL << 6,
		SIEVE_SIZE = (SIEVE_SPAN >> 7) + 1;
	int small_primes[N_SMALL_PRIMES];
	uint64_t ONES[64], si[SIEVE_SIZE], pattern[WHEEL];
	inline void mark(uint64_t* s, int o) { s[o >> 6] |= ONES[o & 63]; }
	inline int test(uint64_t* s, int o) { return !(s[o >> 6] & ONES[o & 63]); }
	void update_sieve(int offset) {
		for (int i = 0, k; i < SIEVE_SIZE; i += k) {
			k = min(WHEEL, SIEVE_SIZE - i);
			memcpy(si + i, pattern, sizeof(*pattern) * k);
		}
		if (!offset) {
			si[0] |= ONES[0];
			si[0] &= ~(ONES[1] | ONES[2] | ONES[3] | ONES[5] | ONES[6]);
		}
		for (int i = 0; i < N_SMALL_PRIMES; ++i) {
			int j = small_primes[i] * small_primes[i];
			if (j > offset + SIEVE_SPAN - 1) { break; }
			if (j > offset) {
				j = (j - offset) >> 1;
			} else {
				j = small_primes[i] - offset % small_primes[i];
				if (!(j & 1)) { j += small_primes[i]; }
				j >>= 1;
			}
			while (j < SIEVE_SPAN >> 1) {
				mark(si, j);
				j += small_primes[i];
			}
		}
	}
	void sieve(int MAX) {
		for (int i = 0; i < 64; ++i) { ONES[i] = 1ULL << i; }
		for (int i = 3; i < 256; i += 2) {
			if (test(si, i >> 1)) {
				for (int j = (i * i) >> 1; j < 32768; j += i) { mark(si, j); }
			}
		}
		for (int i = 8, m = 0; i < 32768; ++i) {
			if (test(si, i)) { small_primes[m ++] = i << 1 | 1; }
		}
		for (int i = 1; i < WHEEL << 6; i += 3) { mark(pattern, i); }
		for (int i = 2; i < WHEEL << 6; i += 5) { mark(pattern, i); }
		for (int i = 3; i < WHEEL << 6; i += 7) { mark(pattern, i); }
		for (int i = 5; i < WHEEL << 6; i += 11) { mark(pattern, i); }
		for (int i = 6; i < WHEEL << 6; i += 13) { mark(pattern, i); }
		//	Note: loop not check 2 as prime, predefine here

		for (int offset = 0; offset < MAX; offset += SIEVE_SPAN) {
			update_sieve(offset);
			for (uint32_t j = 0; j < SIEVE_SIZE; ++j) {
				uint64_t x = ~si[j];
				while (x) {
					uint32_t p = offset + (j << 7) + (__builtin_ctzll(x) << 1) + 1;
					if (p > offset + SIEVE_SPAN - 1) { break; }
					if (p <= MAX) {
						//	p is prime
					}
					x ^= (-x & x);
				}
			}
		}
	}
}

vector<long long> primesA;
inline void sieveOfAtkin(long long range) {
	primesA.clear();
	if (range > 1) {
		primesA.push_back(2);
	}
	if (range > 2) {
		primesA.push_back(3);
	}
	vector<bool> ok(range + 1, false);
	for (long long x = 1; x * x <= range; x ++) {
		for (long long y = 1; y * y <= range; y ++) {
			long long num;
			num = x * x * 4 + y * y;
			if (num <= range && (num % 12 == 1 || num % 12 == 5)) {
				ok[num] = !ok[num];
			}
			num = x * x * 3 + y * y;
			if (num <= range && num % 12 == 7) {
				ok[num] = !ok[num];
			}
			num = x * x * 3 - y * y;
			if (x > y && num <= range && num % 12 == 11) {
				ok[num] = !ok[num];
			}
		}
	}
	for (long long x = 5; x <= range; x += 2) {
		if (ok[x]) {
			primesA.push_back(x);
			for (long long y = x * x; y <= range; y += x * x)
				ok[y] = false;
		}
	}
}

vector<long long> primesE;
inline void sieveOfEratosthenes(long long range) {
	primesE.clear();
	long long *factor = new long long[range + 3]();
	for(long long num = 2; num <= range; num += (num != 2) + 1) {
		if(!factor[num])
			primesE.push_back(num), factor[num] = num;
		for(long long mul = 0; mul < primesE.size() && num * primesE[mul] <= range && primesE[mul] <= factor[num]; mul ++)
			factor[num * primesE[mul]] = primesE[mul];
	}
}

vector<long long> mapDiv;
inline void sieveCntDiv(long long range) {
	mapDiv.resize(range + 1);
	fill(begin(mapDiv), end(mapDiv), 0LL);
	for (long long num = 2; num <= range; num += (num != 2) + 1) {
		if (!mapDiv[num]) {
			for (long long mul = num; mul <= range; mul += num) {
				mapDiv[mul] ++;
			}
		}
	}
}

vector<long long> factorial;
inline void sieveFactorial(long long range, long long mod) {
	factorial.clear();
	factorial.push_back(1);
	for (long long idx = 1; idx <= range; idx ++) {
		factorial.push_back(factorial.back() * idx % mod);
	}
}

vector<long long> factorialInverse;
vector<long long> naturalInverse;
inline void sieveFactorialInverse(long long range, long long mod) {
	factorialInverse.clear();
	factorialInverse.push_back(1);
	factorialInverse.push_back(1);
	naturalInverse.clear();
	naturalInverse.push_back(1);
	naturalInverse.push_back(1);
	for (long long idx = 2; idx <= range; idx ++) {
		naturalInverse.push_back(naturalInverse[mod % idx] * (mod - mod / idx) % mod);
		factorialInverse.push_back(factorialInverse.back() * naturalInverse.back() % mod);
	}
}

vector<long long> fibonacci;
inline void sieveFibonacci(long long range) {
	fibonacci.clear();
	fibonacci.push_back(0);
	fibonacci.push_back(1);
	fibonacci.push_back(1);
	for (long long idx = 3; fibonacci[idx - 1] + fibonacci[idx - 2] <= range; idx ++) {
		fibonacci.push_back(fibonacci[idx - 1] + fibonacci[idx - 2]);
	}
}

vector<long long> minDiv;
inline void sieveMinDiv(long long range) {
	minDiv.resize(range + 1);
	iota(begin(minDiv), end(minDiv), 0LL);
	for (long long num = 2; num <= range; num ++) {
		if (minDiv[num] == num) {
			for (long long mul = num * num; mul <= range; mul += num) {
				minDiv[mul] = min(minDiv[mul], num);
			}
		}
	}
}

inline long long binomialCoefficient(long long n, long long k, long long mod) {
	sieveFactorial(n, mod);
	sieveFactorialInverse(n, mod);
	return (factorial[n] * factorialInverse[k] % mod) * factorialInverse[n - k] % mod;
}

inline long long getNthCatalanNumber(long long n, long long mod) {
	return (binomialCoefficient(n << 1, n, mod) - binomialCoefficient(n << 1, n - 1, mod) + mod) % mod;
}

inline vector<long long> factorize(long long num) {
	vector<long long> res;
	while (num != 1) {
		res.push_back(minDiv[num]);
		num /= minDiv[num];
	}
	return res;
}

vector<long long> mapPhi;
inline void sievePhi(long long range) {
	mapPhi.resize(range + 1);
	iota(begin(mapPhi), end(mapPhi), 0LL);
	for (long long num = 2; num <= range; num ++) {
		if (mapPhi[num] == num) {
			for (long long mul = num; mul <= range; mul += num) {
				mapPhi[mul] -= mapPhi[mul] / num;
			}
		}
	}
}

vector<long long> primesSegment;
inline void sieveSegment(long long begin, long long end) {
	primesSegment.clear();
	vector<bool> ok(end - begin + 1, true);
	for (long long div = 2; div * div <= end; div ++) {
		for (long long num = max(div * div, (begin + div - 1) / div * div); num <= end; num += div) {
			ok[num - begin] = false;
		}
	}
	if (begin == 1) {
		ok[0] = false;
	}
	for (long long num = begin; num <= end; num ++) {
		if (ok[num - begin]) {
			primesSegment.push_back(num);
		}
	}
}

vector<long long> mapSumDiv;
inline void sieveSumDiv(long long range) {
	mapSumDiv.resize(range + 1);
	fill(begin(mapSumDiv), end(mapSumDiv), 0LL);
	for (long long div = 1; div * div <= range; div ++) {
		for (long long num = div * div; num <= range; num += div) {
			mapSumDiv[num] += div;
			if (div * div != num) {
				mapSumDiv[num] += num / div;
			}
		}
	}
}

long long sudoku[9][9], resSudoku[9][9];
inline void solveSudoku(long long curRow, long long curCol, bool square[3][3][10], bool row[9][10], bool col[9][10]) {
	if (curRow == 9) {
		for (long long rowIdx = 0; rowIdx < 9; rowIdx ++) {
			for (long long colIdx = 0; colIdx < 9; colIdx ++) {
				resSudoku[rowIdx][colIdx] = sudoku[rowIdx][colIdx];
			}
		}
	} else if (sudoku[curRow][curCol]) {
		solveSudoku(curRow + (curCol == 8), (curCol + 1) % 9, square, row, col);
	} else {
		for (long long num = 1; num < 10; num ++) {
			if (!square[curRow / 3][curCol / 3][num] && !row[curRow][num] && !col[curCol][num]) {
				square[curRow / 3][curCol / 3][num] = row[curRow][num] = col[curCol][num] = true;
				sudoku[curRow][curCol] = num;
				solveSudoku(curRow + (curCol == 8), (curCol + 1) % 9, square, row, col);
				square[curRow / 3][curCol / 3][num] = row[curRow][num] = col[curCol][num] = false;
				sudoku[curRow][curCol] = 0;
			}
		}
	}
}

inline long long sumAllMaxOfContiguousSubArray(vector<long long> v) {
	long long n = v.size(), res;
	vector<long long> right(n + 1, 0LL), dp(n + 1, 0LL);
	right[n - 1] = n;
	stack<long long> stk;
	stk.push(n - 1);
	for (long long i = n - 2; i >= 0; i --) {
		while (stk.size() && v[stk.top()] <= v[i]) {
			stk.pop();
		}
		right[i] = stk.size() ? stk.top() : n;
		stk.push(i);
	}
	res = dp[n - 1] = v[n - 1];
	for (long long i = n - 2; i >= 0; i --) {
		dp[i] = (right[i] - i) * v[i] + dp[right[i]];
		res += dp[i];
	}
	return res;
}

inline long long sumAllMinOfContiguousSubArray(vector<long long> v) {
	long long n = v.size(), res;
	vector<long long> right(n + 1, 0LL), dp(n + 1, 0LL);
	right[n - 1] = n;
	stack<long long> stk;
	stk.push(n - 1);
	for (long long i = n - 2; i >= 0; i --) {
		while (stk.size() && v[stk.top()] >= v[i]) {
			stk.pop();
		}
		right[i] = stk.size() ? stk.top() : n;
		stk.push(i);
	}
	res = dp[n - 1] = v[n - 1];
	for (long long i = n - 2; i >= 0; i --) {
		dp[i] = (right[i] - i) * v[i] + dp[right[i]];
		res += dp[i];
	}
	return res;
}

inline long long sumDiv(long long num) {
	long long res = 1;
	for (long long div = 2; div * div <= num; div ++) {
		if (!(num % div)) {
			res += div;
			if (div * div != num) {
				res += num / div;
			}
		}
	}
	return res;
}

inline long long sumDiv(long long num, vector<long long> primes) {
	long long res = 1, rem = num, powVal;
	for (long long idx = 0; idx < primes.size() && primes[idx] * primes[idx] <= rem && rem > 1; idx ++) {
		if (!(rem % primes[idx])) {
			powVal = primes[idx];
			while (!(rem % primes[idx])) {
				powVal *= primes[idx];
				rem /= primes[idx];
			}
			res = res * (powVal - 1) / (primes[idx] - 1);
		}
	}
	if (rem > 1) {
		res *= rem + 1;
	}
	return res - num;
}

inline long long sumDiv1ToN(long long range, long long mod) {
	long long res = 0, idx = 1;
	while (true) {
		res = (res + ((getTriangularValMod(range / idx, mod) - getTriangularValMod(range / (idx + 1), mod)) % mod) * (idx % mod)) % mod;
		if (idx == range) {
			break;
		}
		idx = range / (range / (idx + 1));
	}
	return res;
}

inline long long sumFactDigit(long long num) {
	long long res = 0;
	while (num) {
		res += getFact(num % 10);
		num /= 10;
	}
	return res;
}

//	sum((a + d * i) / m) for i in [0, n - 1]
inline long long sumDiv(long long a, long long d, long long m, long long n) {
	long long res = d / m * (n * (n - 1) >> 1) + a / m * n;
	d %= m;
	a %= m;
	if (!d) {
		return res;
	}
	long long to = (n * d + a) / m;
	return res + (n - 1) * to - sumDiv(m - 1 - a, m, d, to);
}

//	sum((a + d * i) % m) for i in [0, n - 1]
inline long long sumMod(long long a, long long d, long long m, long long n) {
	a = ((a % m) + m) % m;
	d = ((d % m) + m) % m;
	return n * a + d * (n * (n - 1) >> 1) - m * sumDiv(a, d, m, n);
}

inline long long sumMultiplesXBelowN(long long num, long long div) {
	return getTriangularVal(num / div) * div;
}

inline long long sumOfPrimeBelowN(long long n) {
	long long r = sqrt(n);
	vector<long long> a(r + 1), b(r + 1);
	for (long long i = 1; i <= r; i ++) {
		a[i] = i * (i + 1) / 2 - 1;
		b[i] = (n / i) * (n / i + 1) / 2 - 1;
	}
	for (long long p = 2; p <= r; p ++) {
		if (a[p] > a[p - 1]) {
			long long sp = a[p - 1], p2 = p * p, to = min(r, n / p2);
			for (long long i = 1; i <= to; i ++) {
				long long vp = i * p;
				if (vp <= r) {
					vp = b[vp];
				} else {
					vp = a[n / vp];
				}
				b[i] -= p * (vp - sp);
			}
			for (long long v = r; v >= p2; v --) {
				a[v] -= p * (a[v / p] - sp);
			}
		}
	}
	return b[1];
}

inline long long sumPowDigit(long long num, long long exp) {
	long long sum = 0;
	while (num) {
		sum += pow(num % 10, exp);
		num /= 10;
	}
	return sum;
}

inline string speak(long long num) {
	string ans;
	if (num >= 1000000000000) {
		ans += speak(num / 1000000000000) + "Trillion";
		num %= 1000000000000;
		if (num && ans.find("And") == string::npos) {
			ans += "And";
		}
	}
	if (num >= 1000000000) {
		ans += speak(num / 1000000000) + "Billion";
		num %= 1000000000;
		if (num && ans.find("And") == string::npos) {
			ans += "And";
		}
	}
	if (num >= 1000000) {
		ans += speak(num / 1000000) + "Milion";
		num %= 1000000;
		if (num && ans.find("And") == string::npos) {
			ans += "And";
		}
	}
	if (num >= 1000) {
		ans += speak(num / 1000) + "Thousand";
		num %= 1000;
		if (num && ans.find("And") == string::npos) {
			ans += "And";
		}
	}
	if (num >= 100) {
		ans += speak(num / 100) + "Hundred";
		num %= 100;
		if (num && ans.find("And") == string::npos) {
			ans += "And";
		}
	}
	if (num >= 20) {
		switch (num / 10) {
			case 2:
				ans += "Twenty";
				break;
			case 3:
				ans += "Thirty";
				break;
			case 4:
				ans += "Forty";
				break;
			case 5:
				ans += "Fifty";
				break;
			case 6:
				ans += "Sixty";
				break;
			case 7:
				ans += "Seventy";
				break;
			case 8:
				ans += "Eighty";
				break;
			case 9:
				ans += "Ninety";
				break;
		}
		num %= 10;
	}
	if (num < 20) {
		switch (num) {
			case 1:
				ans += "One";
				break;
			case 2:
				ans += "Two";
				break;
			case 3:
				ans += "Three";
				break;
			case 4:
				ans += "Four";
				break;
			case 5:
				ans += "Five";
				break;
			case 6:
				ans += "Six";
				break;
			case 7:
				ans += "Seven";
				break;
			case 8:
				ans += "Eight";
				break;
			case 9:
				ans += "Nine";
				break;
			case 10:
				ans += "Ten";
				break;
			case 11:
				ans += "Eleven";
				break;
			case 12:
				ans += "Twelve";
				break;
			case 13:
				ans += "Thirteen";
				break;
			case 14:
				ans += "Fourteen";
				break;
			case 15:
				ans += "Fifteen";
				break;
			case 16:
				ans += "Sixteen";
				break;
			case 17:
				ans += "Seventeen";
				break;
			case 18:
				ans += "Eighteen";
				break;
			case 19:
				ans += "Nineteen";
				break;
		}
		num /= 20;
	}
	return ans;
}

inline vector<string> tokenize(string text, string delim) {
	vector<string> tokens;
	long long begin = text.find_first_not_of(delim), end = 0;
	while ((end = text.find_first_of(delim, begin)) != string::npos) {
		tokens.push_back(text.substr(begin, end - begin));
		begin = text.find_first_not_of(delim, end);
	}
	if (begin != string::npos) {
		tokens.push_back(text.substr(begin));
	}
	return tokens;
}

vector<pair<long long, pair<long long, long long>>> movesDisk;
inline void towerOfHanoi(long long n, long long rod1 = 1LL, long long rod2 = 3LL, long long rod3 = 2LL) {
	if (n) {
		towerOfHanoi(n - 1, rod1, rod3, rod2);
		movesDisk.push_back({n, {rod1, rod2}});
		towerOfHanoi(n - 1, rod3, rod2, rod1);
	}
}

inline long long trapRainWater(vector<long long> arr) {
	long long res = 0, lMx = 0, rMx = 0, l = 0, r = arr.size() - 1;
	while (l <= r) {
		if (arr[l] < arr[r]) {
			if (arr[l] > lMx) {
				lMx = arr[l ++];
			} else {
				res += lMx - arr[l ++];
			}
		} else {
			if (arr[r] > rMx) {
				rMx = arr[r --];
			} else {
				res += rMx - arr[r --];
			}
		}
	}
	return res;
}

inline pair<long long, vector<long long>> treeGetDiameter(vector<vector<pair<long long, long long>>> g) {
	long long n = g.size();
	vector<long long> dist(n), parent(n);
	function<void(int, int, long long)> dfsTree = [&] (long long u, long long fu, long long cur_dist) {
		dist[u] = cur_dist;
		parent[u] = fu;
		for (auto [v, cost] : g[u]) if (v != fu) {
			dfsTree(v, u, cur_dist + cost);
		}
	};
	dfsTree(0, -1, 0);
	long long r = max_element(begin(dist), end(dist)) - begin(dist);
	dfsTree(r, -1, 0);
	long long s = max_element(begin(dist), end(dist)) - begin(dist);
	vector<long long> path;
	for (long long x = s; x >= 0; x = parent[x]) {
		path.push_back(x);
	}
	return {dist[s], path};
}

inline vector<long long> zFunction(string str) {
	long long size = str.length();
	vector<long long> res(size);
	for (long long idx = 1, L = 0, R = 0; idx < size; idx ++) {
		if (idx <= R) {
			res[idx] = min(R - idx + 1, res[idx - L]);
		}
		while (idx + res[idx] < size && str[res[idx]] == str[res[idx] + idx]) {
			res[idx] ++;
		}
		if (idx + res[idx] - 1 > R) {
			L = idx;
			R = idx + res[idx] - 1;
		}
	}
	return res;
}

/* DEFINED TYPE   ============================================================================== */

class bigInteger {
	private:
		vector<long long> bigNum;
		long long log10;
	public:
		bigInteger() {}
		bigInteger(vector<long long> vec) {
			bigNum = vec;
			reverse(begin(bigNum), end(bigNum));
			log10 = vec.size();
		}
		bigInteger(string num) {
			for (char ch: num) {
				bigNum.push_back(stoi(ch));
			}
			reverse(begin(bigNum), end(bigNum));
			log10 = num.length();
		}
		bigInteger(long long num) {
			do {
				bigNum.push_back(num % 10);
				num /= 10;
			} while (num);
			log10 = bigNum.size();
		}
		vector<long long> getBigNum() {
			return bigNum;
		}
		void setBigNum(vector<long long> val) {
			bigNum = val;
		}
		long long getLog10() {
			return log10;
		}
		void setLog10(long long val) {
			log10 = val;
		}
		friend ostream& operator << (ostream& os, bigInteger obj) {
			for (long long idx = obj.log10 - 1; idx >= 0; idx --) {
				os << obj.bigNum[idx];
			}
			return os;
		}
		friend istream& operator >> (istream& is, bigInteger& obj) {
			string str;
			is >> str;
			for (char ch: str) {
				obj.bigNum.push_back(stoi(ch));
			}
			reverse(begin(obj.bigNum), end(obj.bigNum));
			obj.log10 = str.length();
			return is;
		}
		bigInteger operator + (bigInteger obj) {
			long long digit, add = 0;
			bigInteger res;
			for (long long idx = 0; idx < max(log10, obj.log10); idx ++) {
				digit = (idx < log10) * bigNum[idx] + (idx < obj.log10) * obj.bigNum[idx] + add;
				add = digit / 10;
				res.bigNum.push_back(digit % 10);
			}
			if (add) {
				res.bigNum.push_back(add);
			}
			res.log10 = res.bigNum.size();
			return res;
		}
		bigInteger operator * (long long num) {
			long long digit, add = 0;
			bigInteger res;
			for (long long idx = 0; idx < log10; idx ++) {
				digit = bigNum[idx] * num + add;
				add = digit / 10;
				digit %= 10,
				         res.bigNum.push_back(digit);
			}
			while (add) {
				res.bigNum.push_back(add % 10);
				add /= 10;
			}
			res.log10 = res.bigNum.size();
			return res;
		}
		bigInteger operator * (bigInteger num) {
			bigInteger digit, add = 0, res;
			for (long long idx = 0; idx < log10; idx ++) {
				digit = num * bigNum[idx] + add;
				add = digit;
				res.bigNum.push_back(add.bigNum.front());
				add.bigNum.erase(begin(add.bigNum));
				add.log10 --;
			}
			if (add.log10) {
				res.bigNum.insert(end(res.bigNum), begin(add.bigNum), end(add.bigNum));
			}
			res.log10 = res.bigNum.size();
			return res;
		}
		bigInteger& operator = (long long num) {
			do {
				bigNum.push_back(num % 10);
				num /= 10;
			} while (num);
			log10 = bigNum.size();
			return *this;
		}
		bigInteger& operator = (bigInteger obj) {
			bigNum = obj.bigNum;
			log10 = obj.log10;
			return *this;
		}
		bigInteger& operator += (bigInteger obj) {
			*this = *this + obj;
			return *this;
		}
		bigInteger& operator *= (long long num) {
			*this = *this * num;
			return *this;
		}
		bigInteger& operator *= (bigInteger obj) {
			*this = *this * obj;
			return *this;
		}
		bool operator > (bigInteger obj) {
			if (log10 != obj.log10) {
				return log10 > obj.log10;
			}
			for (long long idx = log10 - 1; idx >= 0; idx --) {
				if (bigNum[idx] != obj.bigNum[idx]) {
					return bigNum[idx] > obj.bigNum[idx];
				}
			}
			return false;
		}
		bool operator == (bigInteger obj) {
			if (log10 != obj.log10) {
				return false;
			}
			for (long long idx = log10 - 1; idx >= 0; idx --) {
				if (bigNum[idx] != obj.bigNum[idx]) {
					return false;
				}
			}
			return true;
		}
		bool operator < (bigInteger obj) {
			return !(*this >= obj);
		}
		bool operator >= (bigInteger obj) {
			return *this > obj || *this == obj;
		}
		bool operator <= (bigInteger obj) {
			return *this < obj || *this == obj;
		}
		bigInteger pow(long long exp) {
			bigInteger res = 1, obj = *this;
			while (exp) {
				if (exp & 1) {
					res *= obj;
				}
				obj *= obj;
				exp >>= 1;
			}
			return res;
		}
		long long toInteger() {
			long long res = 0;
			for (long long idx = log10 - 1; idx >= 0; idx --) {
				res = res * 10 + bigNum[idx];
			}
			return res;
		}
		string toString() {
			string res;
			for (long long idx = log10 - 1; idx >= 0; idx --) {
				res += bigNum[idx] + '0';
			}
			return res;
		}
		bigInteger getReverseNum() {
			bigInteger obj = *this;
			reverse(begin(obj.bigNum), end(obj.bigNum));
			while (obj.bigNum.back() == '0' && obj.log10 > 1) {
				obj.bigNum.pop_back();
				obj.log10 --;
			}
			return obj;
		}
};

class Line {
	public:
		long long m, b;
		mutable function<const Line*()> succ;
		bool operator < (const Line& rhs) const {
			if (rhs.b != LLONG_MIN) {
				return m < rhs.m;
			}
			const Line *s = succ();
			if (!s) {
				return 0;
			}
			long long x = rhs.m;
			return b - s->b < (s->m - m) * x;
		}
};

class HullDynamic : public multiset<Line> {
	public:
		bool bad(iterator y) {
			auto z = next(y);
			if (y == begin()) {
				if (z == end()) {
					return 0;
				}
				return y->m == z->m && y->b <= z->b;
			}
			auto x = prev(y);
			if (z == end()) {
				return y->m == x->m && y->b <= x->b;
			}
			return 1.0 * (x->b - y->b) * (z->m - y->m) >= 1.0 * (y->b - z->b) * (y->m - x->m);
		}
		void insert_line(long long m, long long b) {
			auto y = insert({m, b});
			y->succ = [=] { return next(y) == end() ? 0 : &*next(y); };
			if (bad(y)) {
				erase(y);
				return;
			}
			while (next(y) != end() && bad(next(y))) {
				erase(next(y));
			}
			while (y != begin() && bad(prev(y))) {
				erase(prev(y));
			}
		}
		long long eval(long long x) {
			auto l = *lower_bound((Line) { x, LLONG_MIN });
			return l.m * x + l.b;
		}
};

class Matrix {
	private:
		vector<vector<long long>> mat;
	public:
		Matrix(long long r, long long c) : mat(r, vector<long long>(c)) {}
		Matrix(vector<vector<long long>> d) : mat(d) {}
		long long row() {
			return mat.size();
		}
		long long col() {
			return mat[0].size();
		}
		vector<long long> &operator [] (long long i) {
			return mat[i];
		}
		friend ostream &operator << (ostream &out, Matrix d) {
			for (vector<long long> v: d.mat) {
				for (long long x: v) {
					out << x << ' ';
				}
				out << '\n';
			}
			return out;
		}
		Matrix operator * (Matrix b) {
			Matrix a = *this, c(a.row(), b.col());
			assert(a.col() == b.row());
			for (long long i = 0; i < a.row(); i ++) {
				for (long long j = 0; j < b.col(); j ++) {
					for (long long k = 0; k < a.col(); k ++) {
						c[i][j] += a[i][k] * b[k][j];
					}
				}
			}
			return c;
		}
		Matrix operator *= (Matrix mat) {
			*this = *this * mat;
			return *this;
		}
		Matrix pow(long long exp) {
			assert(row() == col());
			Matrix base = *this, res = identity(row());
			while (exp) {
				if (exp & 1) {
					res *= base;
				}
				base *= base;
				exp >>= 1;
			}
			return res;
		}
		static Matrix identity(long long n) {
			Matrix res = Matrix(n, n);
			while (n --) {
				res[n][n] = 1;
			}
			return res;
		}
};

struct EdgeMaxFlow {
	long long a, b, cap, flow;
};

class maxFlow {
	public:
		long long n, s, t;
		vector<long long> d, ptr, q;
		vector<EdgeMaxFlow> e;
		vector<vector<long long>> g;
		maxFlow(long long _n) : n(_n), s(), t(), d(_n), ptr(_n), q(_n), g(_n) {
			e.clear();
			for (long long i = 0; i < n; i ++) {
				g[i].clear();
				ptr[i] = 0;
			}
		}
		void addEdge(long long a, long long b, long long cap) {
			EdgeMaxFlow e1 = {a, b, cap, 0};
			EdgeMaxFlow e2 = {b, a, 0, 0};
			g[a].push_back(e.size());
			e.push_back(e1);
			g[b].push_back(e.size());
			e.push_back(e2);
		}
		long long getMaxFlow(long long _s, long long _t) {
			s = _s;
			t = _t;
			long long flow = 0;
			for (;;) {
				if (!bfs()) {
					break;
				}
				fill(begin(ptr), end(ptr), 0);
				while (long long pushed = dfs(s, LLONG_MAX)) {
					flow += pushed;
				}
			}
			return flow;
		}
	private:
		bool bfs() {
			long long qh = 0, qt = 0;
			q[qt ++] = s;
			fill(begin(d), end(d), -1);
			d[s] = 0;
			while (qh < qt && d[t] == -1) {
				long long v = q[qh ++];
				for (long long i = 0; i < g[v].size(); i ++) {
					long long id = g[v][i], to = e[id].b;
					if (d[to] == -1 && e[id].flow < e[id].cap) {
						q[qt ++] = to;
						d[to] = d[v] + 1;
					}
				}
			}
			return d[t] != -1;
		}
		long long dfs(long long v, long long flow) {
			if (!flow) {
				return 0;
			}
			if (v == t) {
				return flow;
			}
			for (; ptr[v] < g[v].size(); ptr[v] ++) {
				long long id = g[v][ptr[v]], to = e[id].b;
				if (d[to] != d[v] + 1) {
					continue;
				}
				long long pushed = dfs(to, min(flow, e[id].cap - e[id].flow));
				if (pushed) {
					e[id].flow += pushed;
					e[id ^ 1].flow -= pushed;
					return pushed;
				}
			}
			return 0;
		}
};

class gomoryHu {
	public:
		long long ok[1005], cap[1005][1005];
		long long answer[1005][1005], parent[1005];
		long long n;
		maxFlow flow;
		gomoryHu(long long _n) : n(_n), flow(_n) {
			for (long long i = 0; i < n; i ++) {
				ok[i] = parent[i] = 0;
			}
			for (long long i = 0; i < n; i ++) {
				for (long long j = 0; j < n; j ++) {
					cap[i][j] = 0;
					answer[i][j] = LLONG_MAX;
				}
			}
		}
		void addEdge(long long u, long long v, long long c) {
			cap[u][v] += c;
		}
		void calc() {
			for (long long i = 1; i < n; i ++) {
				flow = maxFlow(n);
				for (long long u = 0; u < n; u ++) {
					for (long long v = 0; v < n; v ++) {
						if (cap[u][v]) {
							flow.addEdge(u, v, cap[u][v]);
						}
					}
				}
				long long f = flow.getMaxFlow(i, parent[i]);
				bfs(i);
				for (long long j = i + 1; j < n; j ++) {
					if (ok[j] && parent[j] == parent[i]) {
						parent[j] = i;
					}
				}
				answer[i][parent[i]] = answer[parent[i]][i] = f;
				for (long long j = 0; j < i; j ++) {
					answer[i][j] = answer[j][i] = min(f, answer[parent[i]][j]);
				}
			}
		}
		void bfs(long long start) {
			memset(ok, 0, sizeof ok);
			queue<long long> qu;
			qu.push(start);
			while (qu.size()) {
				long long u = qu.front();
				qu.pop();
				for (long long xid = 0; xid < flow.g[u].size(); xid ++) {
					long long id = flow.g[u][xid];
					long long v = flow.e[id].b, fl = flow.e[id].flow, c = flow.e[id].cap;
					if (!ok[v] && fl < c) {
						ok[v] = 1;
						qu.push(v);
					}
				}
			}
		}
};

class point2d {
	protected:
		long double x, y;
	public:
		point2d() {}
		point2d(long double x, long double y) {
			this->x = x;
			this->y = y;
		}
		long double getX() {
			return x;
		}
		void setX(long double x) {
			this->x = x;
		}
		long double getY() {
			return y;
		}
		void setY(long double y) {
			this->y = y;
		}
		friend istream& operator >> (istream &is, point2d &obj) {
			is >> obj.x >> obj.y;
			return is;
		}
		point2d operator + (point2d obj) {
			point2d res;
			res.x = x + obj.x;
			res.y = y + obj.y;
			return res;
		}
		point2d operator - (point2d obj) {
			point2d res;
			res.x = x - obj.x;
			res.y = y - obj.y;
			return res;
		}
		point2d operator * (long double val) {
			point2d res;
			res.x = x * val;
			res.y = y * val;
			return res;
		}
		long double operator * (point2d val) {
			return dotProduct(*this, val);
		}
		point2d operator / (long double val) {
			point2d res;
			res.x = x / val;
			res.y = y / val;
			return res;
		}
		point2d& operator = (point2d obj) {
			x = obj.x;
			y = obj.y;
			return *this;
		}
		point2d& operator += (point2d obj) {
			*this = *this + obj;
			return *this;
		}
		point2d& operator -= (point2d obj) {
			*this = *this - obj;
			return *this;
		}
		point2d& operator *= (long double val) {
			*this = *this * val;
			return *this;
		}
		point2d& operator /= (long double val) {
			*this = *this / val;
			return *this;
		}
		friend point2d operator * (long double val, point2d obj) {
			return obj * val;
		}
		friend long double dotProduct(point2d lhs, point2d rhs) {
			return lhs.x * rhs.x + lhs.y * rhs.y;
		}
		long double norm() {
			return dotProduct(*this, *this);
		}
		friend long double abs(point2d obj) {
			return sqrt(obj.norm());
		}
		friend long double projection(point2d lhs, point2d rhs) {
			return dotProduct(lhs, rhs) - abs(rhs);
		}
		friend long double angle(point2d lhs, point2d rhs) {
			return acos(dotProduct(lhs, rhs) / abs(lhs) / abs(rhs));
		}
		friend long double crossProduct(point2d lhs, point2d rhs) {
			return lhs.x * rhs.y - lhs.y * rhs.x;
		}
		friend long double triangleArea(point2d x, point2d y, point2d z) {
			return abs((x.x * (y.y - z.y) + y.x * (z.y - x.y) + z.x * (x.y - y.y)) / 2.0);
		}
		friend point2d intersect(point2d a1, point2d d1, point2d a2, point2d d2) {
			return a1 + crossProduct(a2 - a1, d2) / crossProduct(d1, d2) * d1;
		}
		long double angle(point2d a, point2d b) {
			a -= *this, b -= *this;
			return acos((a * b) / sqrt(a.norm()) / sqrt(b.norm()));
		}
};

class line2d {
	private:
		long double a, b, c;
	public:
		line2d() {}
		line2d(long double a, long double b, long double c) {
			this->a = a;
			this->b = b;
			this->c = c;
		}
		line2d(point2d lhs, point2d rhs) {
			a = lhs.getY() - rhs.getY();
			b = rhs.getX() - lhs.getX();
			c = - a * lhs.getX() - b * lhs.getY();
			norm();
		}
		long double getA() {
			return a;
		}
		void setA(long double a) {
			this->a = a;
		}
		long double getB() {
			return b;
		}
		void setB(long double b) {
			this->b = b;
		}
		long double getC() {
			return c;
		}
		void setC(long double c) {
			this->c = c;
		}
		friend bool intersect(line2d lhs, line2d rhs, point2d &res) {
			long double zn = matrixDet2x2({{lhs.a, lhs.b}, {rhs.a, rhs.b}});
			if (fabs(zn) < EPS) {
				return false;
			}
			res.setX(- matrixDet2x2({{lhs.c, lhs.b}, {rhs.c, rhs.b}}) / zn);
			res.setY(- matrixDet2x2({{lhs.a, lhs.c}, {rhs.a, rhs.c}}) / zn);
			return true;
		}
		friend bool parallel(line2d lhs, line2d rhs) {
			return abs(matrixDet2x2({{lhs.a, lhs.b}, {rhs.a, rhs.b}})) < EPS;
		}
		friend bool equivalent(line2d lhs, line2d rhs) {
			return abs(matrixDet2x2({{lhs.a, lhs.b}, {rhs.a, rhs.b}})) < EPS
			&& abs(matrixDet2x2({{lhs.a, lhs.c}, {rhs.a, rhs.c}})) < EPS
			&& abs(matrixDet2x2({{lhs.b, lhs.c}, {rhs.b, rhs.c}})) < EPS;
		}
		void norm() {
			long double z = sqrt(a * a + b * b);
			if (abs(z)) {
				a /= z;
				b /= z;
				c /= z;
			}
		}
		long double dist(point2d obj) {
			return (a * obj.getX() + b * obj.getY() + c) / sqrt(obj.getX() * obj.getX() + obj.getY() * obj.getY());
		}
};

class circle : public point2d {
	private:
		long double radius;
	public:
		circle() {}
		circle(long double x, long double y, long double radius) : point2d(x, y) {
			this->radius = radius;
		}
		long double getRadius() {
			return radius;
		}
		void setRadius(long double radius) {
			this->radius = radius;
		}
		friend istream& operator >> (istream &is, circle &obj) {
			is >> obj.x >> obj.y >> obj.radius;
			return is;
		}
		long double getArea() {
			return radius * radius * PI;
		}
		long double getSegmentArea(long double theta) {
			return radius * radius * 0.5 * (theta - sin(theta));
		}
		long double getSectorArea(long double theta) {
			return radius * radius * 0.5 * theta;
		}
		friend vector<point2d> intersection(circle cir, line2d line) {
			long double R = cir.getRadius(), A = line.getA(), B = line.getB(), C = line.getC() + A * cir.getX() + B * cir.getY();
			long double x0 = -A * C / (A * A + B * B), y0 = -B * C / (A * A + B * B);
			vector<point2d> res;
			if (C * C <= R * R * (A * A + B * B) + EPS) {
				if (fabs(C * C - R * R * (A * A + B * B)) < EPS) {
					res.push_back(point2d(x0, y0) + point2d(cir.getX(), cir.getY()));
				} else {
					long double d = R * R - C * C / (A * A + B * B), mult = sqrt(d / (A * A + B * B));
					long double ax = x0 + B * mult, bx = x0 - B * mult, ay = y0 - A * mult, by = y0 + A * mult;
					res.push_back(point2d(ax, ay) + point2d(cir.getX(), cir.getY()));
					res.push_back(point2d(bx, by) + point2d(cir.getX(), cir.getY()));
				}
			}
			return res;
		}
};

class point3d {
	private:
		long double x, y, z;
	public:
		point3d() {}
		point3d(long double x, long double y, long double z) {
			this->x = x;
			this->y = y;
			this->z = z;
		}
		long double getX() {
			return x;
		}
		void setX(long double x) {
			this->x = x;
		}
		long double getY() {
			return y;
		}
		void setY(long double y) {
			this->y = y;
		}
		long double getZ() {
			return z;
		}
		void setZ(long double z) {
			this->z = z;
		}
		point3d operator + (point3d obj) {
			point3d res;
			res.x = x + obj.x;
			res.y = y + obj.y;
			res.z = z + obj.z;
			return res;
		}
		point3d operator - (point3d obj) {
			point3d res;
			res.x = x - obj.x;
			res.y = y - obj.y;
			res.z = z - obj.z;
			return res;
		}
		point3d operator * (long double val) {
			point3d res;
			res.x = x * val;
			res.y = y * val;
			res.z = z * val;
			return res;
		}
		point3d operator / (long double val) {
			point3d res;
			res.x = x / val;
			res.y = y / val;
			res.z = z / val;
			return res;
		}
		point3d& operator = (point3d obj) {
			x = obj.x;
			y = obj.y;
			return *this;
		}
		point3d& operator += (point3d obj) {
			*this = *this + obj;
			return *this;
		}
		point3d& operator -= (point3d obj) {
			*this = *this - obj;
			return *this;
		}
		point3d& operator *= (long double val) {
			*this = *this * val;
			return *this;
		}
		point3d& operator /= (long double val) {
			*this = *this / val;
			return *this;
		}
		friend point3d operator * (long double val, point3d obj) {
			return obj * val;
		}
		friend long double dotProduct(point3d lhs, point3d rhs) {
			return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z;
		}
		friend point3d crossProduct(point3d lhs, point3d rhs) {
			return point3d(lhs.y * rhs.z - lhs.z * rhs.y, lhs.z * rhs.x - lhs.x * rhs.z, lhs.x * rhs.y - lhs.y * rhs.x);
		}
		friend long double triple(point3d a, point3d b, point3d c) {
			return dotProduct(a, crossProduct(b, c));
		}
		friend point3d intersect(point3d a1, point3d n1, point3d a2, point3d n2, point3d a3, point3d n3) {
			point3d x(n1.x, n2.x, n3.x),
			        y(n1.y, n2.y, n3.y),
			        z(n1.z, n2.z, n3.z),
			        d(dotProduct(a1, n1), dotProduct(a2, n2), dotProduct(a3, n3));
			return point3d(triple(d, y, z),
			               triple(x, d, z),
			               triple(x, y, d)) / triple(n1, n2, n3);
		}
};

class convexHull {
	private:
		vector<point2d> arr;
	public:
		convexHull(vector<point2d> arr) {
			this->arr = arr;
		}
		vector<point2d> getArr() {
			return arr;
		}
		void setArr(vector<point2d> arr) {
			this->arr = arr;
		}
		long long orientation(point2d a, point2d b, point2d c) {
			long double s = a.getX() * (b.getY() - c.getY()) + b.getX() * (c.getY() - a.getY()) + c.getX() * (a.getY() - b.getY());
			return s < 0 ? -1 : s > 0 ? 1 : 0;
		}
		bool cw(point2d a, point2d b, point2d c, bool include_collinear) {
			long long o = orientation(a, b, c);
			return o < 0 || (include_collinear && !o);
		}
		bool ccw(point2d a, point2d b, point2d c, bool include_collinear) {
			long long o = orientation(a, b, c);
			return o > 0 || (include_collinear && !o);
		}
		void getConvexHull(bool include_collinear = false) {
			if (arr.size() > 1) {
				sort(begin(arr), end(arr), [](point2d lhs, point2d rhs) {
					return make_pair(lhs.getX(), lhs.getY()) < make_pair(rhs.getX(), rhs.getY());
				});
				point2d p1 = arr.front(), p2 = arr.back();
				vector<point2d> up, down;
				up.push_back(p1);
				down.push_back(p1);
				for (long long idx = 1; idx < arr.size(); idx ++) {
					if (idx + 1 == arr.size() || cw(p1, arr[idx], p2, include_collinear)) {
						while (up.size() > 1 && !cw(up[up.size() - 2], up.back(), arr[idx], include_collinear)) {
							up.pop_back();
						}
						up.push_back(arr[idx]);
					}
					if (idx + 1 == arr.size() || ccw(p1, arr[idx], p2, include_collinear)) {
						while (down.size() > 1 && !ccw(down[down.size() - 2], down.back(), arr[idx], include_collinear)) {
							down.pop_back();
						}
						down.push_back(arr[idx]);
					}
				}
				arr.clear();
				for (long long idx = 0; idx < up.size(); idx ++) {
					arr.push_back(up[idx]);
				}
				for (long long idx = down.size() - 2; idx > 0; idx --) {
					arr.push_back(down[idx]);
				}
			}
		}
};

class twoSat {
	private:
		long long n;
		vector<vector<long long>> adj, adjT;
		vector<bool> used;
		vector<long long> order, comp;
		vector<bool> assignment;
	public:
		void dfs1(long long v) {
		    used[v] = true;
		    for (long long u: adj[v]) {
		        if (!used[u]) {
		            dfs1(u);
		        }
		    }
		    order.push_back(v);
		}
		void dfs2(long long v, long long cl) {
		    comp[v] = cl;
		    for (long long u: adjT[v]) {
		        if (comp[u] == -1) {
		            dfs2(u, cl);
		        }
		    }
		}
		bool solve2SAT() {
		    order.clear();
		    used.assign(n, false);
		    for (long long i = 0; i < n; i ++) {
		        if (!used[i]) {
		            dfs1(i);
		        }
		    }
		
		    comp.assign(n, -1);
		    for (long long i = 0, j = 0; i < n; i ++) {
		        long long v = order[n - i - 1];
		        if (comp[v] == -1) {
		            dfs2(v, j ++);
		        }
		    }
		
		    assignment.assign(n >> 1, false);
		    for (long long i = 0; i < n; i += 2) {
		        if (comp[i] == comp[i | 1]) {
		            return false;
		        }
		        assignment[i >> 1] = comp[i] > comp[i | 1];
		    }
		    return true;
		}
		void addDisjunction(long long a, bool na, long long b, bool nb) {
		    long long negA = a ^ 1;
		    long long negB = b ^ 1;
		    a = 2*a ^ na;
		    b = 2*b ^ nb;
		    adj[negA].push_back(b);
		    adj[negB].push_back(a);
		    adjT[b].push_back(negA);
		    adjT[a].push_back(negB);
		}
};

class DSU {
	private:
		long long *parent, *depth;
	public:
		DSU() {}
		DSU(long long num) {
			parent = new long long[num + 1]();
			depth = new long long[num + 1]();
			for (long long idx = 1; idx <= num; idx ++) {
				parent[idx] = idx;
				depth[idx] = 0;
			}
		}
		long long findSet(long long v) {
			while (v != parent[v]) {
				v = parent[v] = parent[parent[v]];
			}
			return v;
		}
		bool unionSet(long long lhs, long long rhs) {
			if ((lhs = findSet(lhs)) != (rhs = findSet(rhs))) {
				if (depth[lhs] < depth[rhs]) {
					swap(lhs, rhs);
				}
				parent[rhs] = lhs;
				if (depth[lhs] == depth[rhs]) {
					depth[lhs] ++;
				}
				return true;
			}
			return false;
		}
};

class DSUPartiallyPersistent {
	private:
		long long *parent, *depth, *timeUnite;
	public:
		DSUPartiallyPersistent() {}
		DSUPartiallyPersistent(long long num) {
			parent = new long long[num + 1]();
			depth = new long long[num + 1]();
			timeUnite = new long long[num + 1]();
			for (long long idx = 1; idx <= num; idx ++) {
				parent[idx] = idx;
				depth[idx] = 0;
				timeUnite[idx] = INT_MAX;
			}
		}
		long long findSet(long long t, long long v) {
			while (timeUnite[v] <= t) {
				v = parent[v];
			}
			return v;
		}
		bool unionSet(long long t, long long lhs, long long rhs) {
			if ((lhs = findSet(t, lhs)) != (rhs = findSet(t, rhs))) {
				if (depth[lhs] < depth[rhs]) {
					swap(lhs, rhs);
				}
				parent[rhs] = lhs;
				if (depth[lhs] == depth[rhs]) {
					depth[lhs] ++;
				}
				timeUnite[rhs] = t;
				return true;
			}
			return false;
		}
};

template<typename T>
class ArrayPersistent {
	public:
		// - Decrease LOG -> Reduce memory
		// - Increase LOG -> Reduce time complexity
		static const long long LOG = 4;
		static const long long FULL_MASK = (1 << LOG) - 1;
		struct Node {
			T x;
			array<Node*, 1<<LOG> child;
			Node(T _x) : x(_x) {
				fill(begin(child), end(child), nullptr);
			}
			Node(Node& n) : x(n.x) {
				copy(begin(n.child), end(n.child), begin(child));
			}
		};
		T get(Node* t, long long p) {
			if (t == NULL) {
				return 0;
			}
			return p ? get(t->child[p & FULL_MASK], p >> LOG) : t->x;
		}
		Node* set(Node* t, long long p, T x) {
			t = t == NULL ? new Node(0) : new Node(*t);
			if (!p) {
				t->x = x;
			} else {
				Node* ptr = set(t->child[p & FULL_MASK], p >> LOG, x);
				t->child[p & FULL_MASK] = ptr;
			}
			return t;
		}
		Node* build(vector<T> v) {
			Node* root = NULL;
			for (long long i = 0; i < v.size(); i ++) {
				root = set(root, i, v[i]);
			}
			return root;
		}
};

class DSUPersistent {
	using Arr = ArrayPersistent<long long>;
	private:
		long long n;
		Arr A;
	    vector<Arr::Node*> roots;
	public:
		DSUPersistent(long long _n) : n(_n) {
			roots.push_back(A.build(vector<long long>(n, -1)));
		}
		long long findSet(long long version, long long u) {
			long long p = A.get(roots[version], u);
			return p < 0 ? u : findSet(version, p);
		}
		bool unionSet(long long version, long long u, long long v) {
			auto ptr = roots[version];
			if ((u = findSet(version, u)) != (v = findSet(version, v))) {
				long long sizeU = -A.get(ptr, u), sizeV = -A.get(ptr, v);
				if (sizeU < sizeV) {
					swap(u, v);
				}
				ptr = A.set(ptr, u, -sizeU - sizeV);
				ptr = A.set(ptr, v, u);
			}
			roots.push_back(ptr);
			return u != v;
		}
};

struct NodeRollBack {
	long long time, u, oldLab;
};

class DSURollback {
	private:
		long long *par;
		vector<NodeRollBack> change;
	public:
		DSURollback(long long n) {
			par = new long long[n + 1]();
			for (long long idx = 0; idx <= n; idx ++) {
				par[idx] = -1;
			}
		}
		long long findSet(long long x) {
			while (par[x] >= 0) {
				x = par[x];
			}
			return x;
		}
		bool unionSet(long long x, long long y, long long t) {
			if ((x = findSet(x)) != (y = findSet(y))) {
				if (par[x] < par[y]) {
					swap(x, y);
				}
				change.push_back({t, y, par[y]});
				par[y] += par[x];
				change.push_back({t, x, par[x]});
				par[x] = y;
				return true;
			}
			return false;
		}
		void rollback(long long t) {
			while (change.size() && change.back().time > t) {
				par[change.back().u] = change.back().oldLab;
				change.pop_back();
			}
		}
};

class Hashing {
	private:
	    long long mod1 = 1e9 + 7, mod2 = 1e9 + 3, base = 31;
	    vector<long long> p1, p2, h1, h2;
	public:
	    Hashing(string str) {
	    	long long n = str.size();
	        p1.assign(n + 1, 1);
	        p2.assign(n + 1, 1);
			h1.assign(n + 1, 0);
			h2.assign(n + 1, 0);
	        for (long long i = 1; i <= n; i ++) {
	            p1[i] = (p1[i - 1] * base) % mod1;
	            p2[i] = (p2[i - 1] * base) % mod2;
	            h1[i] = (h1[i - 1] * base + str[i - 1] - 'a' + 1) % mod1;
	            h2[i] = (h2[i - 1] * base + str[i - 1] - 'a' + 1) % mod2;
	        }
	    }
	    pair<long long, long long> get(long long l, long long r) {
	        long long Hash1 = (h1[r] - h1[l - 1] * p1[r - l + 1] % mod1 + mod1) % mod1;
	        long long Hash2 = (h2[r] - h2[l - 1] * p2[r - l + 1] % mod2 + mod2) % mod2;
	        return make_pair(Hash1, Hash2);
	    }
};

class FenwickTree {
	private:
		vector<long long> bit;
		long long size;
	public:
		FenwickTree(long long size) {
			this->size = size + 1;
			bit.assign(size + 1, 0LL);
		}
		FenwickTree(vector<long long> v) : FenwickTree(v.size() + 1) {
			for (long long idx = 0; idx < v.size(); idx ++) {
				Set(idx, v[idx]);
			}
		}
		long long Get(long long idx) {
			long long res = 0;
			for (; idx; idx -= idx & (-idx)) {
				res += bit[idx];
			}
			return res;
		}
		long long GetRange(long long l, long long r) {
			return Get(r) - Get(l);
		}
		void Set(long long idx, long long delta) {
			for (idx ++; idx <= size; idx += idx & (-idx)) {
				bit[idx] += delta;
			}
		}
};

class cycle {
	public:
		long long n;
		vector<vector<long long>> adj;
		vector<bool> visited;
		vector<long long> parent;
		long long cycleStart, cycleEnd;
		bool dfs(long long v, long long par) {
			visited[v] = true;
			for (long long u: adj[v]) {
				if (u == par) {
					continue;
				}
				if (visited[u]) {
					cycleEnd = v;
					cycleStart = u;
					return true;
				}
				parent[u] = v;
				if (dfs(u, parent[u])) {
					return true;
				}
			}
			return false;
		}
		void findCycle() {
			visited.assign(n, false);
			parent.assign(n, -1);
			cycleStart = -1;
			for (long long v = 0; v < n; v ++) {
				if (!visited[v] && dfs(v, parent[v])) {
					break;
				}
			}
			if (cycleStart == -1) {
				cout << "-1\n";
			} else {
				vector<long long> cycle;
				cycle.push_back(cycleStart);
				for (long long v = cycleEnd; v != cycleStart; v = parent[v]) {
					cycle.push_back(v);
				}
				cycle.push_back(cycleStart);
				reverse(begin(cycle), end(cycle));
				cout << cycle.size() << '\n';
				for (long long v: cycle) {
					cout << v << ' ';
				}
				cout << '\n';
			}
		}
};

class LCA {
	private:
		vector<long long> height, euler, first, segtree;
		vector<bool> visited;
		long long num;
	public:
		LCA(vector<vector<long long>> edge, long long root = 0) {
			num = edge.size();
			height.resize(num);
			first.resize(num);
			euler.reserve(num << 1);
			visited.assign(num, false);
			dfs(edge, root, 0);
			long long m = euler.size();
			segtree.resize(m << 2);
			Build(1, 0, m - 1);
		}
		void dfs(vector<vector<long long>> edge, long long cur, long long high) {
			visited[cur] = true;
			height[cur] = high;
			first[cur] = euler.size();
			euler.push_back(cur);
			for (long long next: edge[cur]) {
				if (!visited[next]) {
					dfs(edge, next, high + 1);
					euler.push_back(cur);
				}
			}
		}
		void Build(long long id, long long l, long long r) {
			if (l == r) {
				segtree[id] = euler[l];
			} else {
				long long mid = (l + r) >> 1;
				Build(id << 1, l, mid);
				Build(id << 1 | 1, mid + 1, r);
				long long L = segtree[id << 1], R = segtree[id << 1 | 1];
				segtree[id] = height[L] < height[R] ? L : R;
			}
		}
		long long Query(long long id, long long l, long long r, long long u, long long v) {
			if (v < l || r < u) {
				return -1;
			}
			if (u <= l && r <= v) {
				return segtree[id];
			}
			long long mid = (l + r) >> 1, L = Query(id << 1, l, mid, u, v), R = Query(id << 1 | 1, mid + 1, r, u, v);
			return L == -1 ? R : R == -1 ? L : height[L] < height[R] ? L : R;
		}
		long long getLCA(long long l, long long r) {
			return Query(1, 0, euler.size(), min(first[l], first[r]), max(first[l], first[r]));
		}
};

struct STNode {
	long long data, lazy;
};

class SegmentTree {
	private:
		STNode *ST;
		long long *arr;
	public:
		SegmentTree() {}
		SegmentTree(vector<long long> a) {
			long long num = a.size();
			ST = new STNode[num << 2]();
			arr = new long long[num]();
			for (long long idx = 0; idx < num; idx ++) {
				arr[idx] = a[idx];
			}
			Build(1, 0, num - 1);
		}
		void Down(long long id) {
			long long t = ST[id].lazy;
			ST[id << 1].lazy += t;
			ST[id << 1].data += t;
			ST[id << 1 | 1].lazy += t;
			ST[id << 1 | 1].data += t;
			ST[id].lazy = 0;
		}
		void Build(long long id, long long l, long long r) {
			if (l == r) {
				ST[id].data = arr[l];
			} else {
				long long mid = (l + r) >> 1;
				Build(id << 1, l, mid);
				Build(id << 1 | 1, mid + 1, r);
				ST[id].data = max(ST[id << 1].data, ST[id << 1 | 1].data);
			}
		}
		void Update(long long id, long long l, long long r, long long u, long long v, long long val) {
			if (v < l || r < u) {
				return;
			}
			if (u <= l && r <= v) {
				ST[id].data += val;
				ST[id].lazy += val;
				return;
			}
			long long mid = (l + r) >> 1;
			Down(id);
			Update(id << 1, l, mid, u, v, val);
			Update(id << 1 | 1, mid + 1, r, u, v, val);
			ST[id].data = max(ST[id << 1].data, ST[id << 1 | 1].data);
		}
		long long Query(long long id, long long l, long long r, long long u, long long v) {
			if (v < l || r < u) {
				return LLONG_MIN;
			}
			if (u <= l && r <= v) {
				return ST[id].data;
			}
			long long mid = (l + r) >> 1;
			Down(id);
			return max(Query(id << 1, l, mid, u, v), Query(id << 1 | 1, mid + 1, r, u, v));
		}
};

class RMQ {
	private:
		vector<vector<long long>> ST;
	public:
		RMQ(vector<long long> v) : ST(1, v) {
			long long n = v.size();
			for (long long pw = 1, k = 1; pw << 1 <= n; pw <<= 1, k ++) {
				ST.emplace_back(n - pw * 2 + 1);
				for (long long j = 0; j < n; j ++) {
					ST[k][j] = min(ST[k - 1][j], ST[k - 1][j + pw]);
				}
			}
		}
		long long Query(long long l, long long r) {
			long long depth = 31 - __builtin_clz(r - l);
			return min(ST[depth][l], ST[depth][r - (1 << depth)]);
		}
};

class HeapNode {
	public:
		pair<pair<long long, long long>, long long> key;
		HeapNode *l, *r;
		long long delta;
		HeapNode(pair<pair<long long, long long>, long long> edge) {
			key = edge;
		}
		void prop() {
			key.second += delta;
			if (l) {
				l->delta += delta;
			}
			if (r) {
				r->delta += delta;
			}
			delta = 0;
		}
		pair<pair<long long, long long>, long long> top() {
			prop();
			return key;
		}
		friend HeapNode* merge(HeapNode *a, HeapNode *b) {
			if (!a) {
				return b;
			}
			if (!b) {
				return a;
			}
			a->prop();
			b->prop();
			if (a->key.second > b->key.second) {
				swap(a, b);
			}
			swap(a->l, (a->r = merge(b, a->r)));
			return a;
		}
		friend void pop(HeapNode *&a) {
			a->prop();
			a = merge(a->l, a->r);
		}
};

struct Job {
	long long start;
	long long finish;
	long long profit;
	bool operator < (Job obj) {
		return finish < obj.finish;
	}
};

/* DEFINED FUNCTION REQUIRED DEFINED TYPE   ==================================================== */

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

inline pair<long long, vector<pair<long long, long long>>> mstKruskal(long long num, vector<pair<pair<long long, long long>, long long>> edges) {
	long long res = 0;
	vector<pair<long long, long long>> mstEdge;
	DSU dsu(num);
	sort(begin(edges), end(edges), [] (pair<pair<long long, long long>, long long> lhs, pair<pair<long long, long long>, long long> rhs) {
		return lhs.second < rhs.second;
	});
	for (pair<pair<long long, long long>, long long> edge: edges) {
		if (dsu.findSet(edge.first.first) != dsu.findSet(edge.first.second)) {
			res += edge.second;
			dsu.unionSet(edge.first.first, edge.first.second);
			mstEdge.push_back({edge.first.first, edge.first.second});
		}
	}
	return {res, mstEdge};
}

inline pair<long long, vector<long long>> mstDirected(long long n, long long root, vector<pair<pair<long long, long long>, long long>> edges) {
	DSURollback dsu(n);
	vector<HeapNode*> heap(n);
	for (pair<pair<long long, long long>, long long> e: edges) {
		heap[e.first.second] = merge(heap[e.first.second], new HeapNode(e));
	}
	long long res = 0, dsuTime = 0;
	vector<long long> seen(n, -1), path(n);
	seen[root] = root;
	vector<pair<pair<long long, long long>, long long>> Q(n), in(n, {{-1, -1}, 0});
	deque<tuple<long long, long long, vector<pair<pair<long long, long long>, long long>>>> cycs;
	for (long long s = 0; s < n; s ++) {
		long long u = s, qi = 0, w;
		while (seen[u] < 0) {
			if (!heap[u]) {
				return {-1, {}};
			}
			pair<pair<long long, long long>, long long> e = heap[u]->top();
			heap[u]->delta -= e.second;
			pop(heap[u]);
			Q[qi] = e;
			path[qi ++] = u;
			seen[u] = s;
			res += e.second;
			u = dsu.findSet(e.first.first);
			if (seen[u] == s) {
				HeapNode *cyc = 0;
				long long end = qi, time = dsuTime;
				do {
					cyc = merge(cyc, heap[w = path[--qi]]);
				} while (dsu.unionSet(u, w, ++dsuTime));
				u = dsu.findSet(u);
				heap[u] = cyc;
				seen[u] = -1;
				cycs.push_front({u, time, {&Q[qi], &Q[end]}});
			}
		}
		for (long long i = 0; i < qi; i ++) {
			in[dsu.findSet(Q[i].first.second)] = Q[i];
		}
	}
	for (auto [u, t, comp]: cycs) {
		dsu.rollback(t);
		pair<pair<long long, long long>, long long> inEdge = in[u];
		for (pair<pair<long long, long long>, long long> e: comp) {
			in[dsu.findSet(e.first.second)] = e;
		}
		in[dsu.findSet(inEdge.first.second)] = inEdge;
	}
	vector<long long> par(n);
	for (long long i = 0; i < n; i ++) {
		par[i] = in[i].first.first;
	}
	return {res, par};
}

/* FAST I/O   ================================================================================== */

char *stream = new char(10000000);

#ifdef WIN64
	// Test use getchar(), Submit use getchar_unlocked()
	#define getchar_unlocked() _getchar_nolock()
	// Test use putchar(), Submit use putchar_unlocked()
	#define putchar_unlocked(_) _putchar_nolock(_)
#endif

inline string readString() {
	string res;
	char ch;
	while (isspace(ch = getchar_unlocked()));
	while (!isspace(ch)) {
		res.push_back(ch);
		ch = getchar_unlocked();
	}
	return res;
}

inline int readInt() {
	int res = 0;
	char ch, neg = 1;
	while (!isdigit(ch = getchar_unlocked())) {
		if (ch == '-') {
			neg = -1;
		}
	}
	while (!isspace(ch)) {
		assert(ch >= '0' && ch <= '9');
		res = res * 10 + (ch - '0');
		ch = getchar_unlocked();
	}
	return res * neg;
}

inline long long readLongLong() {
	long long res = 0;
	char ch, neg = 1;
	while (!isdigit(ch = getchar_unlocked())) {
		if (ch == '-') {
			neg = -1;
		}
	}
	while (!isspace(ch)) {
		assert(ch >= '0' && ch <= '9');
		res = res * 10 + (ch - '0');
		ch = getchar_unlocked();
	}
	return res * neg;
}

inline void writeInt(int num) {
	if (num < 0) {
		putchar_unlocked('-');
		num = (~num) + 1;
	}
	int idx = 0;
	do {
		stream[idx ++] = (num % 10) + '0';
		num /= 10;
	} while (num);
	while (idx --) {
		putchar_unlocked(stream[idx]);
	}
}

inline void writeLongLong(long long num) {
	if (num < 0) {
		putchar_unlocked('-');
		num = (~num) + 1;
	}
	int idx = 0;
	do {
		stream[idx ++] = (num % 10) + '0';
		num /= 10;
	} while (num);
	while (idx --) {
		putchar_unlocked(stream[idx]);
	}
}

inline void writeLine() {
	putchar_unlocked('\n');
}

inline void writeSpace() {
	putchar_unlocked(' ');
}

/* COMPUTER GRAPHICS   ========================================================================= */

#ifdef GRAPHIC
#define Round(a) (int)(a + 0.5)
#define DELAY 1
int color = WHITE;

void lineDDA(int x1, int y1, int x2, int y2) {
	int x = x1;
	float y = y1, m = float(y2 - y1) / (x2 - x1);
	for (int i = 0; i <= x2 - x1; i ++) {
		cout << "i = " << i << ", xi = " << x << ", yi = " << Round(y) << ", pi = " << y << '\n';
		delay(DELAY);
		putpixel(x, Round(y), color);
		x ++;
		y += m;
	}
}

void lineBresenham(int x1, int y1, int x2, int y2) {
	int Dx = x2 - x1, Dy = y2 - y1, p = (Dy << 1) - Dx, const1 = Dy << 1, const2 = (Dy - Dx) << 1, x = x1, y = y1;
	for (int i = 0; i <= x2 - x1; i ++) {
		cout << "i = " << i << ", xi = " << x << ", yi = " << y << ", pi = " << p << '\n';
		delay(DELAY);
		putpixel(x, y, color);
		if (p < 0) {
			p += const1;
		} else {
			p += const2;
			y ++;
		}
		x ++;
	}
}

void circleMidPoint(int xCentre, int yCentre, int r) {
	int x = 0, y = r, p = 1 - r;
	for (int i = 0; x <= y; i ++) {
		cout << "i = " << i << ", xi = " << x + xCentre << ", yi = " << y + yCentre << ", pi = " << p << ", D1 = " << (x << 1) + 3 << ", D2 = " << ((x - y) << 1) + 5 << '\n';
		delay(DELAY);
		putpixel(x + xCentre, y + yCentre, color);
		putpixel(y + xCentre, x + yCentre, color);
		putpixel(x + xCentre, -y + yCentre, color);
		putpixel(y + xCentre, -x + yCentre, color);
		putpixel(-x + xCentre, -y + yCentre, color);
		putpixel(-y + xCentre, -x + yCentre, color);
		putpixel(-x + xCentre, y + yCentre, color);
		putpixel(-y + xCentre, x + yCentre, color);
		if (p < 0) {
			p += (x << 1) + 3;
		} else {
			p += ((x - y) << 1) + 5;
			y --;
		}
		x ++;
	}
}
#endif

/* CONSOLE FUNCTION   ========================================================================== */

inline void DisableControlButton(bool minimize, bool maximize, bool close) {
	HWND hWnd = GetConsoleWindow();
	HMENU hMenu = GetSystemMenu(hWnd, false);
	if (minimize) {
		DeleteMenu(hMenu, SC_MINIMIZE, MF_BYCOMMAND);
	}
	if (maximize) {
		DeleteMenu(hMenu, SC_MAXIMIZE, MF_BYCOMMAND);
	}
	if (close) {
		DeleteMenu(hMenu, SC_CLOSE, MF_BYCOMMAND);
	}
}

inline void DisableSelection() {
	HANDLE hStdin = GetStdHandle(STD_INPUT_HANDLE);
	SetConsoleMode(hStdin, ~ENABLE_QUICK_EDIT_MODE);
}

inline void DisableResizeWindow() {
	HWND hWnd = GetConsoleWindow();
	SetWindowLong(hWnd, GWL_STYLE, GetWindowLong(hWnd, GWL_STYLE) & ~WS_SIZEBOX);
}

inline void GoTo(long long posX, long long posY) {
	HANDLE hStdout = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD position;
	position.X = posX;
	position.Y = posY;
	SetConsoleCursorPosition(hStdout, position);
}

inline void SetScreenBufferSize(long long width, long long height) {
	HANDLE hStdout = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD newSize;
	newSize.X = width;
	newSize.Y = height;
	SetConsoleScreenBufferSize(hStdout, newSize);
}

inline void SetColor(long long highlightColor, long long textColor) {
	HANDLE hStdout = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hStdout, highlightColor * 16 + textColor);
}

inline void SetWindowSize(long long width, long long height) {
	HANDLE hStdout = GetStdHandle(STD_OUTPUT_HANDLE);
	SMALL_RECT windowSize;
	windowSize.Top = 0;
	windowSize.Left = 0;
	windowSize.Right = width;
	windowSize.Bottom = height;
	SetConsoleWindowInfo(hStdout, 1, &windowSize);
}

inline void ShowCursor(bool cursor) {
	HANDLE hStdout = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO cursorInfo;
	cursorInfo.dwSize = 10;
	cursorInfo.bVisible = cursor;
	SetConsoleCursorInfo(hStdout, &cursorInfo);
}

inline void ShowScrollBar(bool scrollBar) {
	HWND hWnd = GetConsoleWindow();
	ShowScrollBar(hWnd, SB_BOTH, scrollBar);
}

/* NOT SOLVED   ================================================================================ */

/*
 *	Problem 48
 *	Problem 60
 *	Problem 61
 *	Problem 68
 *	Problem 70
 *	Problem 80
 *	Problem 87
 *	Problem 88
 *	Problem 90
 *	Problem 92
 *	Problem 93
 *	Problem 94
 *	Problem 96
 *	Problem 97
 *	Problem 104
 */

#endif