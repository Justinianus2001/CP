/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 29-03-2024 11:26:21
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
const string FNAME = "PB148";
const ll MOD = 1e9 + 7;

inline vector<string> tokenize(string text, string delim) {
	vector<string> tokens;
	ll begin = text.find_first_not_of(delim), end = 0;
	while ((end = text.find_first_of(delim, begin)) != string::npos) {
		tokens.push_back(text.substr(begin, end - begin));
		begin = text.find_first_not_of(delim, end);
	}
	if (begin != string::npos) {
		tokens.push_back(text.substr(begin));
	}
	return tokens;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s;
    cout << "<?xml version=1 encoding=UTF-8?>\n";
    while (getline(cin, s)) {
        vector<string> vs = tokenize(s, "|");
        if (stold(vs[2]) >= 5) {
            cout << "<Student>\n";
            cout << "\t<LastName>" << vs[0] << "</LastName>\n";
            cout << "\t<FirstName>" << vs[1] << "</FirstName>\n";
            cout << "\t<Mark>" << vs[2] << "</Mark>\n";
            cout << "</Student>\n";
        }
    }
    return EXIT_SUCCESS;
}