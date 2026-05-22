/*
    Name: OMORI CONTEST
    Copyright:
    Author: Justinianus
    Date: 13-07-2025 11:22:30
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
const string FNAME = "G";
const ll MOD = 1e9 + 7;

class Judge {
private:
    const vector<string> STATE = {"happy", "sad", "angry"}; 
    int n, cntAsk = 0, maxAsk;
    vector<string> emotions;

public:
    Judge() {}

    void assign(int n) {
        assert(n >= 4);

        maxAsk = 3 * n;
        this->n = n;
        this->cntAsk = 0;

        emotions.resize(n + 1);
        emotions[1] = "neutral";
        emotions[2] = STATE[0];
        emotions[3] = STATE[1];
        emotions[4] = STATE[2];
        for (int i = 5; i <= n; ++i) {
            emotions[i] = STATE[rand() % STATE.size()];
        }

        // random_shuffle(emotions.begin() + 1, emotions.end());

        for (int i = 1; i <= n; ++i)   
            cout << i << " " << emotions[i] << endl;
    }

    ll ask(ll x, ll y) {
        assert(++cntAsk <= maxAsk);
        assert(x >= 1 && x <= n);
        assert(y >= 1 && y <= n);
        if (emotions[x] == "happy" && emotions[y] == "angry") return 1;
        if (emotions[x] == "angry" && emotions[y] == "sad") return 1;
        if (emotions[x] == "sad" && emotions[y] == "happy") return 1;
        return 0;
    }

    void answer(ll x) {
        assert(x >= 1 && x <= n);
        assert(emotions[x] == "neutral");
    }
};

Judge judge;

ll ask(ll x, ll y) {
    cout << "? " << x << ' ' << y << endl;
    if (fopen((FNAME + ".INP").c_str(), "r"))
        return judge.ask(x, y);
    ll res; cin >> res;
    return res;
}

void answer(ll x) {
    cout << "! " << x << endl;
    if (fopen((FNAME + ".INP").c_str(), "r")) 
        judge.answer(x);
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        srand(time(nullptr));
        judge.assign(n);
    }

    vector<bool> answered1(n + 1);
    for (int i = 2; i <= n; ++i) 
        answered1[i] = ask(1, i);
    int pos1 = find(answered1.begin() + 2, answered1.end(), true) - answered1.begin();
    if (pos1 > n) {
        answer(1);
        return EXIT_SUCCESS;
    }

    vector<bool> answered2(n + 1);
    for (int i = 1; i <= n; ++i) {
        if (i == pos1) continue;
        answered2[i] = ask(pos1, i);
    }
    int pos2 = find(answered2.begin() + 1, answered2.end(), true) - answered2.begin();
    
    vector<bool> answered3(n + 1);
    for (int i = 1; i <= n; ++i) {
        if (i == pos1 || i == pos2) continue;
        answered3[i] = ask(pos2, i);
    }
    int pos3 = find(answered3.begin() + 1, answered3.end(), true) - answered3.begin();

    for (int i = 1; i <= n; ++i) {
        if (i == pos1 || i == pos2 || i == pos3) continue;
        if (!answered1[i] && !answered2[i] && !answered3[i]) {
            answer(i);
            return EXIT_SUCCESS;
        }
    }

    return EXIT_SUCCESS;
}