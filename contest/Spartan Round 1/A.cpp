#include <bits/stdc++.h>
using namespace std;
#define F first
#define S second
typedef long long ll;
typedef long double lf;
const string FNAME = "A";
const lf PI = acos(-1);

struct node {
    int x;
    node* next;
};

void insert(node *&head, int x) {
    if (head == nullptr) {
        node *t = new node;
        t->x = x;
        t->next = head;
        head = t;
    } else {
        node *cur = head;
        while (cur->next != nullptr) {
            cur = cur->next;
        }
        node *newNode = new node;
        newNode->x = x;
        newNode->next = nullptr;
        cur->next = newNode;
    }
}

void output(node *head) {
    node *cur = head;
    while (cur != nullptr) {
        cout << cur->x << ' ';
        cur = cur->next;
    }
    cout << "\n\n";
}

void solution(node *head, int k) {
    int count = 0;
    node *cur = head, *newHead = nullptr;
    while (cur != nullptr) {
        count = (count + 1) % k;
        if (count) {
            node *t = new node;
            t->x = cur->x;
            t->next = newHead;
            newHead = t;
        }
        cur = cur->next;
    }
    cur = head;
    count = 0;
    while (cur != nullptr) {
        count = (count + 1) % k;
        if (count) {
            cur->x = newHead->x;
            newHead = newHead->next;
        }
        cur = cur->next;
    }
}

int main() {
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    node *head = nullptr;
    int n, k; cin >> n;
    while (n --) {
        int x; cin >> x;
        insert(head, x);
    }
    cin >> k;
    output(head);
    solution(head, k);
    output(head);
    return 0;
}