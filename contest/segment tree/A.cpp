/*
    Name: segment st
    Copyright:
    Author: Justinianus
    Date: 06-10-2024 14:53:36
    Description: 
*/
#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2")
#include <bits/stdc++.h>
using namespace std;
#define F first
#define S second
typedef long long ll;
typedef long double lf;
const lf PI = acos(-1);
const string FNAME = "A";
const ll MOD = 1e9 + 7;
int st[4000000];
int n,q;
vector<int> a;

void build(int v, int tl, int tr){
   if(tl==tr){
        st[v]=a[tl];
   }
   else{
    int m=(tl+tr)/2;
    build(v*2, tl, m);
    build(v*2+1, m+1, tr);
    st[v] =max( st[v*2] , st[v*2+1]);
   }
}

void update(int v, int tl, int tr, int pos, int val){
    if(tl==tr){
        st[v]=val;
    }
    else{
        int m=(tl+tr)/2;
        if(pos<=m)update(v*2, tl, m, pos, val);
        else update(v*2+1, m+1, tr, pos, val);
        st[v]=max(st[v*2],st[v*2+1]);
    }
}
int get(int v, int tl, int tr, int l, int r){
    if (tr < l || r < tl) return -1e9;
    if (l <= tl && tr <= r) return st[v];
    int m=(tl+tr)/2;
    return max(get(v*2, tl, m, l, r), get(v*2+1, m+1, tr, l, r));
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    cin>>n;a.resize(n);
    for(int i=0;i<n;++i)cin>>a[i];
    cin >> q;
    build(1, 0, n-1);
    for(int i=0;i<q;++i){
        int k, l, r;cin>>k>>l>>r;
        if(k==1){
            update(1, 0, n-1,l-1, r-1);
        }
        else {
            cout<<get(1, 0, n-1, l-1, r-1)<<'\n';
        }
    }

    return EXIT_SUCCESS;
}