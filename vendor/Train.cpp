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

inline void backtrackAllBinaryLengthK(long long k, string s = "") {
	if (s.length() == k) {
		cout << s << '\n';
	} else {
		backtrackAllBinaryLengthK(k, s + '0');
		backtrackAllBinaryLengthK(k, s + '1');
	}
}

vector<long long> lstBacktrackAllCombination1ToNLengthK;
inline void backtrackAllCombination1ToNLengthK(long long n, long long k) {
	#define lst lstBacktrackAllCombination1ToNLengthK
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

inline void backtrackABCSequence() {
	//
}

class SinglyLinkedList {
	public:
		long long data;
		SinglyLinkedList *next;
};

class DoublyLinkedList {
	public:
		long long data;
		DoublyLinkedList *prev, *next;
};

class BinaryTree {
	public:
		long long data;
		BinaryTree *left, *right;
};

inline void preorderTraversal(BinaryTree *root) {
	if (root != nullptr) {
		cout << root->data << ' ';
		preorderTraversal(root->left);
		preorderTraversal(root->right);
	}
}

inline void inorderTraversal(BinaryTree *root) {
	if (root != nullptr) {
		inorderTraversal(root->left);
		cout << root->data << ' ';
		inorderTraversal(root->right);
	}
}

inline void postorderTraversal(BinaryTree *root) {
	if (root != nullptr) {
		postorderTraversal(root->left);
		postorderTraversal(root->right);
		cout << root->data << ' ';
	}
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

inline void selectionSort(vector<long long> &arr) {
	long long size = arr.size();
	for (long long i = 0; i + 1 < size; i ++) {
		long long mn = i;
		for (long long j = i + 1; j < size; j ++) {
			if (arr[j] < arr[mn]) {
				mn = j;
			}
		}
		swap(arr[i], arr[mn]);
	}
}

inline void bubbleSort(vector<long long> &arr) {
	long long size = arr.size();
	for (long long i = 1; i < size; i ++) {
		for (long long j = size - 1; j >= i; j --) {
			if (arr[j] < arr[j - 1]) {
				swap(arr[j], arr[j - 1]);
			}
		}
	}
}

inline void insertionSort(vector<long long> &arr) {
	long long size = arr.size();
	for (long long i = 1; i < size; i ++) {
		long long tmp = arr[i], j = i - 1;
		while (j >= 0 && tmp < arr[j]) {
			arr[j + 1] = arr[j];
			j --;
		}
		arr[j + 1] = tmp;
	}
}

inline void shellSort(vector<long long> &arr) {
	long long size = arr.size(), h = size >> 1;
	while (h) {
		for (long long i = h + 1; i < size; i ++) {
			long long tmp = arr[i], j = i - h;
			while (j >= 0 && tmp < arr[j]) {
				arr[j + h] = arr[j];
				j -= h;
			}
			arr[j + h] = tmp;
		}
		h >>= 1;
	}
}

inline void quickSort(vector<long long> &arr) {
	
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
//	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	ll n; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
	}
	sortShell(v);
	for (ll x: v) {
		cout << x << ' ';
	}
	return EXIT_SUCCESS;
}