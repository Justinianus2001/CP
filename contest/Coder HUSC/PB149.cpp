/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 29-03-2024 11:15:56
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
const string FNAME = "PB149";
const ll MOD = 1e9 + 7;

struct student {
    ll id, day, month, year;
    string name;
    lf score;
};

inline void operator >> (istream &in, student &s) {
    in >> s.id;
    in.ignore();
    getline(in, s.name);
    in >> s.day >> s.month >> s.year >> s.score;
}

inline ostream &operator << (ostream &out, student &s) {
    out << s.id << ", " << s.name << ", " << s.day << '/' << s.month << '/' << s.year << ", " << s.score;
    return out;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<student> vs(n);
    for (student &s: vs) {
        cin >> s;
    }
    for (student s: vs) {
        if (s.score >= 5) {
            cout << s << '\n';
        }
    }
    cout << string(10, '*') << '\n';
    for (student s: vs) {
        if (s.year == 2003) {
            cout << s << '\n';
        }
    }
    cout << string(10, '*') << '\n';
    for (student s: vs) {
        if (s.name.length() > 3 && s.name.substr(s.name.length() - 4) == "Tuan") {
            cout << s << '\n';
        }
    }
    return EXIT_SUCCESS;
}