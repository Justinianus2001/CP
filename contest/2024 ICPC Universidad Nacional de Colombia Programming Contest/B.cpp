/*
    Name: 2024 ICPC Universidad Nacional de Colombia Programming Contest
    Copyright:
    Author: Justinianus
    Date: 21-09-2024 10:37:22
    Description: 
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const string FNAME = "B";

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    vector<string> vs, lst;
    string s;
    getline(cin, s);
    stringstream ss(s);
    while (ss >> s) {
        vs.push_back(s);
    }

    string mid, first = vs[0], last, curF;
    if (vs.size() == 3) {
        mid = vs[1];
        last = vs[2];
    } else {
        mid = vs[1][0] + vs[2];
        last = vs[3];
    }
    for (ll i = 0; i < first.length(); ++i) {
        string curL;
        curF += first[i];
        if (i) {
            lst.push_back(curF + mid);
        }
        for (ll j = 0; j < min(i + 1 == first.length() ? last.length() : i + 1, last.length()); ++j) {
            curL += last[j];
            lst.push_back(curF + mid + curL);
        }
    }

    auto ask = [&](const string &s) {
        cout << s << endl;
        string x;
        getline(cin, x);
        return x == "1";
    };

    auto answer = [&](const string &s) {
        cout << "! " << s << endl;
    };

    if (!ask(lst[0])) {
        answer(lst[0]);
        return 0;
    }

    ll l = 0, r = lst.size() - 1;
    while (l + 1 < r) {
        ll m = (l + r) >> 1;
        if (!ask(lst[m])) {
            r = m;
        } else {
            l = m;
        }
    }
    answer(lst[r]);
    return EXIT_SUCCESS;
}