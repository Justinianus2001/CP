/*
    Name: Shorouk Academy 2024 Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 23-06-2024 09:37:23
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
const string FNAME = "J";
const ll MOD = 1e9 + 7;

ll smallestNumber(ll n, ll d)
{
    // Copy the number to another variable
    ll temp = n;
 
    ll ans = 0, count = 0;
 
    // Iterate over digits of the given
    // number from right to left
    while (temp > 0) {
 
        // Extract the last digit of the
        // number and check if it is
        // equal to the given digit (d)
        ll remainder = temp % 10;
        temp = temp / 10;
        count++;
 
        if (remainder == d) {
            // If the digit which
            // need to be replaced
            // is equal to 0 then
            // increment the current
            // digit and make the all digits
            // to its right 1
            if (d == 0) {
 
                string num = string(count, '1');
            
                temp = temp * pow(10, count) + stoi(num);
            }
 
            // Else, increment the current digit
            // by 1 and make the all digits
            // to its right 0
            else {
 
                temp = temp * pow(10, count)
                       + (remainder + 1)
                             * pow(10, count - 1);
            }
            // After the removal of given
            // digit the number will be temp
            // So, the required smallest
            // number is (temp - n)
            ans = temp - n;
 
            // Set count as 0
            count = 0;
        }
    }
 
    // Return the result
    return ans;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll x, d; cin >> x >> d;
        cout << smallestNumber(x, d) << '\n';
    }
    return EXIT_SUCCESS;
}