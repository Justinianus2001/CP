/*
    Name: XXVI Interregional Programming Olympiad, Vologda SU, 2024
    Copyright:
    Author: Justinianus
    Date: 21-07-2024 09:43:07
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
typedef int ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "L";
const ll MOD = 1e9 + 7;

#define pb emplace_back

using i64 = int64_t;
constexpr i64 BASE = 1000000000;
constexpr signed BASE_DIGITS = 9;
struct Bigint {
    vector<i64> A;
    int sign;

    int size() const {
        if (A.empty()) return 0;
        int ret = (A.size() - 1) * BASE_DIGITS;
        i64 ca = A.back();
        while (ca) {
            ret++;
            ca /= 10;
        }
        return ret;
    }

    Bigint pow(const Bigint &v) {
        Bigint ret = 1, a = *this, b = v;
        while (!b.isZero()) {
            if (b % 2) {
                ret *= a;
            }
            a *= a, b /= 2;
        }
        return ret;
    }

    string to_string() {
        stringstream ss;
        ss << *this;
        return ss.str();
    }

    int digsum() {
        string s = to_string();
        int ret = 0;
        for (char c : s) ret += c - '0';
        return ret;
    }

    Bigint() : sign(1) {}
    Bigint(i64 v) {
        *this = v;
    }
    Bigint(const string &s) {
        read(s);
    }

    void operator=(const Bigint &v) {
        sign = v.sign;
        A = v.A;
    }

    void operator=(i64 v) {
        sign = 1;
        A.clear();
        if (v < 0) {
            sign = -1, v = -v;
        }
        for (; v > 0; v = v / BASE) {
            A.pb(v % BASE);
        }
    }

    Bigint operator+(const Bigint &v) const {
        if (sign == v.sign) {
            Bigint res = v;
            for (int i = 0, carry = 0; i < max(A.size(), v.A.size()) or carry; i++) {
                if (i == res.A.size()) {
                    res.A.pb(0);
                }
                res.A[i] += carry + (i < A.size() ? A[i] : 0);
                carry = res.A[i] >= BASE;
                if (carry) {
                    res.A[i] -= BASE;
                }
            }
            return res;
        }
        return *this - (-v);
    }

    Bigint operator-(const Bigint &v) const {
        if (sign == v.sign) {
            if (abs() >= v.abs()) {
                Bigint res = *this;
                for (int i = 0, carry = 0; i < v.A.size() or carry; i++) {
                    res.A[i] -= carry + (i < v.A.size() ? v.A[i] : 0);
                    carry = res.A[i] < 0;
                    if (carry) {
                        res.A[i] += BASE;
                    }
                }
                res.trim();
                return res;
            }
            return -(v - *this);
        }
        return *this + (-v);
    }

    void operator*=(i64 v) {
        if (v < 0) {
            sign = -sign, v = -v;
        }
        for (int i = 0, carry = 0; i < A.size() or carry; i++) {
            if (i == A.size()) {
                A.pb(0);
            }
            i64 cur = A[i] * v + carry;
            carry = cur / BASE;
            A[i] = cur % BASE;
        }
        trim();
    }

    Bigint operator*(i64 v) const {
        Bigint res = *this;
        res *= v;
        return res;
    }

    friend pair<Bigint, Bigint> divmod(const Bigint &a1, const Bigint &b1) {
        i64 norm = BASE / (b1.A.back() + 1);
        Bigint a = a1.abs() * norm;
        Bigint b = b1.abs() * norm;
        Bigint q, r;
        q.A.resize(a.A.size());

        for (int i = int(a.A.size()) - 1; i >= 0; i--) {
            r *= BASE;
            r += a.A[i];
            i64 s1 = r.A.size() <= b.A.size() ? 0 : r.A[b.A.size()];
            i64 s2 = r.A.size() <= b.A.size() - 1 ? 0 : r.A[b.A.size() - 1];
            i64 d = (BASE * s1 + s2) / b.A.back();
            r -= b * d;
            while (r < 0) {
                r += b, d--;
            }
            q.A[i] = d;
        }

        q.sign = a1.sign * b1.sign;
        r.sign = a1.sign;
        q.trim();
        r.trim();
        return make_pair(q, r / norm);
    }

    Bigint operator/(const Bigint &v) const {
        return divmod(*this, v).first;
    }

    Bigint operator%(const Bigint &v) const {
        return divmod(*this, v).second;
    }

    void operator/=(i64 v) {
        if (v < 0) {
            sign = -sign, v = -v;
        }
        for (int i = int(A.size()) - 1, rem = 0; i >= 0; i--) {
            i64 cur = A[i] + rem * BASE;
            A[i] = cur / v;
            rem = cur % v;
        }
        trim();
    }

    Bigint operator/(i64 v) const {
        Bigint res = *this;
        res /= v;
        return res;
    }

    i64 operator%(i64 v) const {
        if (v < 0) v = -v;
        i64 m = 0;
        for (int i = int(A.size()) - 1; i >= 0; i--) {
            m = (A[i] + m * BASE) % v;
        }
        return m * sign;
    }

    void operator+=(const Bigint &v) {
        *this = *this + v;
    }

    void operator-=(const Bigint &v) {
        *this = *this - v;
    }

    void operator*=(const Bigint &v) {
        *this = *this * v;
    }

    void operator/=(const Bigint &v) {
        *this = *this / v;
    }

    bool operator<(const Bigint &v) const {
        if (sign != v.sign) {
            return sign < v.sign;
        }
        if (A.size() != v.A.size()) {
            return A.size() * sign < v.A.size() * sign;
        }
        for (int i = int(A.size()) - 1; i >= 0; i--) {
            if (A[i] != v.A[i]) {
                return A[i] * sign < v.A[i] * sign;
            }
        }
        return false;
    }

    bool operator>(const Bigint &v) const {
        return v < *this;
    }

    bool operator<=(const Bigint &v) const {
        return !(v < *this);
    }

    bool operator>=(const Bigint &v) const {
        return !(*this < v);
    }

    bool operator==(const Bigint &v) const {
        return !(*this < v) && !(v < *this);
    }

    bool operator!=(const Bigint &v) const {
        return *this < v or v < *this;
    }

    void trim() {
        while (!A.empty() && !A.back()) {
            A.pop_back();
        }
        if (A.empty()) {
            sign = 1;
        }
    }

    bool isZero() const {
        return A.empty() or (A.size() == 1 && !A[0]);
    }

    Bigint operator-() const {
        Bigint res = *this;
        res.sign = -sign;
        return res;
    }

    Bigint abs() const {
        Bigint res = *this;
        res.sign = 1;
        return res;
    }

    i64 i64Value() const {
        i64 res = 0;
        for (int i = int(A.size()) - 1; i >= 0; i--) {
            res = res * BASE + A[i];
        }
        return res * sign;
    }

    friend Bigint gcd(const Bigint &a, const Bigint &b) {
        return b.isZero() ? a : gcd(b, a % b);
    }
    friend Bigint lcm(const Bigint &a, const Bigint &b) {
        return a / gcd(a, b) * b;
    }

    void read(const string &s) {
        sign = 1;
        A.clear();
        int pos = 0;
        while (pos < s.size() && (s[pos] == '-' or s[pos] == '+')) {
            if (s[pos] == '-') {
                sign = -sign;
            }
            pos++;
        }
        for (int i = int(s.size()) - 1; i >= pos; i -= BASE_DIGITS) {
            i64 x = 0;
            for (int j = max(pos, i - BASE_DIGITS + 1); j <= i; j++) {
                x = x * 10 + s[j] - '0';
            }
            A.pb(x);
        }
        trim();
    }

    friend istream& operator>>(istream &stream, Bigint &v) {
        string s;
        stream >> s;
        v.read(s);
        return stream;
    }

    friend ostream& operator<<(ostream &stream, const Bigint &v) {
        if (v.sign == -1) {
            stream << '-';
        }
        stream << (v.A.empty() ? 0 : v.A.back());
        for (int i = int(v.A.size()) - 2; i >= 0; i--) {
            stream << setw(BASE_DIGITS) << setfill('0') << v.A[i];
        }
        return stream;
    }

    static vector<i64> convert_base(const vector<i64> &a, int old_digits, int new_digits) {
        vector<i64> p(max(old_digits, new_digits) + 1);
        p[0] = 1;
        for (int i = 1; i < p.size(); i++) {
            p[i] = p[i - 1] * 10;
        }
        vector<i64> res;
        i64 cur = 0;
        int cur_digits = 0;
        for (int i = 0; i < a.size(); i++) {
            cur += a[i] * p[cur_digits];
            cur_digits += old_digits;
            while (cur_digits >= new_digits) {
                res.pb(cur % p[new_digits]);
                cur /= p[new_digits];
                cur_digits -= new_digits;
            }
        }
        res.pb(cur);
        while (!res.empty() && !res.back()) {
            res.pop_back();
        }
        return res;
    }

    static vector<i64> karatsuba(const vector<i64> &a, const vector<i64> &b) {
        int n = a.size();
        vector<i64> res(n * 2);
        if (n <= 32) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    res[i + j] += a[i] * b[j];
                }
            }
            return res;
        }

        int k = n >> 1;
        vector<i64> a1(a.begin(), a.begin() + k);
        vector<i64> a2(a.begin() + k, a.end());
        vector<i64> b1(b.begin(), b.begin() + k);
        vector<i64> b2(b.begin() + k, b.end());

        vector<i64> a1b1 = karatsuba(a1, b1);
        vector<i64> a2b2 = karatsuba(a2, b2);

        for (int i = 0; i < k; i++) {
            a2[i] += a1[i];
            b2[i] += b1[i];
        }

        vector<i64> r = karatsuba(a2, b2);
        for (int i = 0; i < a1b1.size(); i++) {
            r[i] -= a1b1[i];
        }
        for (int i = 0; i < a2b2.size(); i++) {
            r[i] -= a2b2[i];
        }

        for (int i = 0; i < r.size(); i++) {
            res[i + k] += r[i];
        }
        for (int i = 0; i < a1b1.size(); i++) {
            res[i] += a1b1[i];
        }
        for (int i = 0; i < a2b2.size(); i++) {
            res[i + n] += a2b2[i];
        }
        return res;
    }

    Bigint karatsubaMultiply(const Bigint &v) const {
        vector<i64> a = convert_base(this->A, BASE_DIGITS, 6);
        vector<i64> b = convert_base(v.A, BASE_DIGITS, 6);
        while (a.size() < b.size()) {
            a.pb(0);
        }
        while (b.size() < a.size()) {
            b.pb(0);
        }
        while (a.size() & (a.size() - 1)) {
            a.pb(0);
            b.pb(0);
        }
        vector<i64> c = karatsuba(a, b);
        Bigint res;
        res.sign = sign * v.sign;
        for (int i = 0, carry = 0; i < c.size(); i++) {
            i64 cur = c[i] + carry;
            res.A.pb(cur % 1000000);
            carry = cur / 1000000;
        }
        res.A = convert_base(res.A, 6, BASE_DIGITS);
        res.trim();
        return res;
    }

    static void fft(vector<complex<double>> &a, bool inv = false) {
        int n = int(a.size());
        if (n == 1) return;
        vector<complex<double>> even(n / 2), odd(n / 2);
        for (int i = 0; i < n / 2; i++) {
            even[i] = a[2 * i];
            odd[i] = a[2 * i + 1];
        }
        fft(even, inv);
        fft(odd, inv);
        complex<double> omega = polar(1.0, (-2 * inv + 1) * 2 * acos(-1) / n);
        complex<double> pow_omega = 1.0;
        for (int i = 0; i < n / 2; i++) {
            a[i] = even[i] + pow_omega * odd[i];
            a[i + n / 2] = even[i] - pow_omega * odd[i];
            pow_omega *= omega;
        }
    }

    static void conv(vector<complex<double>> &a, vector<complex<double>> &b) {
        fft(a);
        fft(b);
        int n = int(a.size());
        for (int i = 0; i < n; i++) {
            a[i] *= b[i] / complex<double>(n);
        }
        fft(a, true);
    }

    static vector<i64> conv(const vector<i64> &a, const vector<i64> &b) {
        int n = max(a.size(), b.size());
        int N = 1;
        while (N <= n) N <<= 1;
        N <<= 1;
        vector<complex<double>> ac(N), bc(N);
        for (int i = 0; i < a.size(); i++) {
            ac[i] = a[i];
        }
        for (int i = 0; i < b.size(); i++) {
            bc[i] = b[i];
        }
        conv(ac, bc);
        vector<i64> ret(ac.size());
        for (int i = 0; i < ac.size(); i++) {
            ret[i] = long(real(ac[i]) + 0.5);
        }
        return ret;
    }
    
    Bigint fftMultiply(const Bigint &v) const {
        vector<i64> a = convert_base(this->A, BASE_DIGITS, 1);
        vector<i64> b = convert_base(v.A, BASE_DIGITS, 1);
        vector<i64> c = conv(a, b);
        Bigint res;
        res.sign = sign * v.sign;
        for (int i = 0, carry = 0; i < c.size(); i++) {
            i64 cur = c[i] + carry;
            res.A.pb(cur % 10);
            carry = cur / 10;
        }
        res.A = convert_base(res.A, 1, BASE_DIGITS);
        res.trim();
        return res;
    }
    
    Bigint operator*(const Bigint &v) const {
        if (max(size(), v.size()) < 300000) {
            return karatsubaMultiply(v);
        } else {
            return fftMultiply(v);
        }
    }
};

inline Bigint cal(string s) {
    Bigint res(0);
    ll i = 0;
    while (i < s.length()) {
        bool sign = true;
        string num = "";
        while (!isdigit(s[i])) {
            if (s[i] == '-') sign = !sign;
            i ++;
        }
        while (isdigit(s[i])) {
            num += s[i ++];
        }
        if (!sign) num = "-" + num;

        Bigint num1(num);
        res = res + num1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    Bigint a, b;
    string s, X, Y;
    getline(cin, s);
    ll x = -1;
    bool have = false;
    for (ll i = 0; i < s.length(); i ++) {
        if (s[i] == '=') {
            if (have) {
                cout << "ERROR";
                goto END;
            }
            x = i;
            have = true;
        }
    }
    if (!have) {
        cout << "ERROR";
        goto END;
    }
    for (char ch: s) {
        if (!isdigit(ch) && ch != '+' && ch != '-' && ch != '=') {
            cout << "ERROR";
            goto END;
        }
    }
    X = s.substr(0, x), Y = s.substr(x + 1);
    if (X.back() == '+' || X.back() == '-' || !X.length()
        || Y.back() == '+' || Y.back() == '-' || !Y.length()) {
        cout << "ERROR";
        goto END;
    }
    a = cal(X), b = cal(Y);
    cout << (a == b ? "YES" : "NO");
    END:;
    return EXIT_SUCCESS;
}