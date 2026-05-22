/*
    Name: OLP & ICPC Training Contest 20
    Copyright:
    Author: Justinianus
    Date: 06-11-2024 20:21:19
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;

struct TrieNode {
    unordered_map<char, TrieNode*> children;
    int count;
    TrieNode() : count(0) {}
};

class Trie {
public:
    Trie() {
        root = new TrieNode();
    }

    void insert(const string &s) {
        TrieNode *node = root;
        for (char c : s) {
            if (node->children.find(c) == node->children.end()) {
                node->children[c] = new TrieNode();
            }
            node = node->children[c];
            node->count++;
        }
    }

    ll calculateLCP() {
        return calculateLCP(root, 0);
    }

private:
    TrieNode *root;

    ll calculateLCP(TrieNode *node, int depth) {
        ll res = 0;
        for (auto &child : node->children) {
            res += calculateLCP(child.second, depth + 1);
        }
        if (depth > 0) {
            res += (ll)node->count * (node->count - 1) / 2;
        }
        return res;
    }
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, res = 0;
    cin >> n;
    vector<string> vs(n);
    for (string &s: vs) cin >> s;

    Trie trie;
    for (const string &s : vs) {
        trie.insert(s);
    }

    res = trie.calculateLCP();

    cout << res;
    return EXIT_SUCCESS;
}