//
// Created by Administrator on 2024/12/26.
//
#include<bits/stdc++.h>
using namespace std;
long long ddss(string s) {
    int ans = 0;
    int len = s . length ();
    for ( int i = 0 ; i < len - 1 ; i ++ ) {
        ans *= 10;
        ans += (int) (s[i] - '0');
    }
    return (long long) ans;
}
long long ccff(string s) {
    return (long long) s[s . size () - 1] - '0';
}
int main() {
    int a;
    unsigned long long ans = 0;
    string s;
    long long cf = 0 , ds = 0;
    cin >> a;
    for ( int i = 0 ; i < a ; i ++ ) {
        cin >> s;
        ds = ddss (s);
        cf = ccff (s);
        ans += pow (ds , cf);
    }
    cout << ans;
}