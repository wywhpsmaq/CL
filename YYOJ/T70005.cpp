//
// Created by Administrator on 2024/12/25.
//
#include <bits/stdc++.h>
using namespace std;
bool f(const string& s) {
    if (s.empty()) return false;
    if (!isupper(s[0])) return false;
    for (size_t i = 1; i < s.size(); ++i) {
        if (!isalpha(s[i])) return false;
    }
    return true;
}
int main() {
    int n;
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; ++i) {
        string se;
        getline(cin, se);
        istringstream iss(se);
        string s;
        int ans = 0;
        while (iss >> s) {
            if (f(s)) {
                ans++;
            }
        }
        cout << ans;
    }
    return 0;
}