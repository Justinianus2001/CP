#include <bits/stdc++.h>
using namespace std;

string encode(const string rawMessage) {
    int day = stoi(rawMessage.substr(0, 2));
    int hour = stoi(rawMessage.substr(3, 2));
    int minute = stoi(rawMessage.substr(6, 2));
    int val = day * 24 * 60 + hour * 60 + minute;
    int sum = 0;
    string res;
    for (int i = 0; i < 16; ++i) {
        sum = (sum + val) & 1;
        char c = (val & 1) + '0';
        res.push_back(c);
        val >>= 1;
    }
    res.push_back(sum + '0');
    reverse(begin(res), end(res));
    return res;
}

string decode(const string encryptedMessage) {
    int val = 0, sum = 0, n = encryptedMessage.size() / 2;
    bool ok = true;
    for (int i = 1; i < encryptedMessage.size(); i += 2) {
        if (encryptedMessage[i] != encryptedMessage[i + 1]) {
            ok = false;
        }
        sum = (sum + encryptedMessage[i] - '0') & 1;
    }
    if (ok || (sum == encryptedMessage[0] - '0')) {
        for (int i = 1; i < encryptedMessage.size(); i += 2) {
            val = val * 2 + encryptedMessage[i] - '0';
        }
    } else {
        for (int i = 2; i < encryptedMessage.size(); i += 2) {
            val = val * 2 + encryptedMessage[i] - '0';
        }
    }
    int day = val / (24 * 60);
    val %= 24 * 60;
    int hour = val / 60;
    int minute = val % 60;

    string res = (day < 10 ? "0" : "") + to_string(day) + ' ' +
                 (hour < 10 ? "0" : "") + to_string(hour) + ':' +
                 (minute < 10 ? "0" : "") + to_string(minute);
    return res;
}

const string FNAME = "olp_sc20_attack";

int main() {
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string s; s = "01 00:00";
    cout << encode(s) << '\n';
    cout << decode(encode(s)) << '\n';
    return 0;
}