/*
    Name: The 2024 International Collegiate Programming Contest in Hubei Province, China
    Copyright:
    Author: Justinianus
    Date: 19-05-2024 09:21:38
    Description: 
*/
#include <bits/stdc++.h>
using namespace std;
#define st first
#define nd second

typedef pair<int, int> pii;
const string FNAME = "G";
const vector<pii> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    
    int m; cin >> m;
    while (m --) {
        pii u; cin >> u.st >> u.nd;

    }
    
    return EXIT_SUCCESS;
}