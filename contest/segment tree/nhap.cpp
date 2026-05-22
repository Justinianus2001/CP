#include <bits/stdc++.h>
using namespace std;
#define int long long
const string FNAME = "A";
const int maxN = 1e5 + 5;
int n,q;
int st[4*maxN];
int a[maxN];

void update(int id,int l,int r, int pos, int val){
    if (pos < l || r < pos){
        return;
    }
    if (l == r){
        st[id] = val;
        return;
    }
    int mid = (l + r) / 2;
    update(id * 2, l , mid, pos, val);
    update(id * 2 + 1, mid + 1, r , pos, val);
    st[id] = max(st[id * 2], st[id * 2 + 1]);
}

int get(int id,int l,int r, int u, int v){
    if (v < l || r < u){
        return -1e18;
    }
    if (u <= l && r <= v){
        return st[id];
    }
    int mid = (l + r) / 2;
    return max(get(id * 2, l, mid, u,v), get(id * 2 + 1, mid + 1, r, u, v));
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    cin >> n;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        update(1,1,n,i,a[i]);
    }
    cin >> q;
    for (int i = 1; i <= q; i++){
        int type;
        cin >> type;
        if (type == 1){
            int pos , val;
            cin >> pos >> val;
            update(1, 1, n, pos, val);
        }
        else{
            int l ,r;
            cin >> l >> r;
            cout << get(1,1,n,l,r) << "\n";
        }
    }
}