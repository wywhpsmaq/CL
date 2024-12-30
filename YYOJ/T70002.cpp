//
// Created by Administrator on 2024/12/25.
//
#include <bits/stdc++.h>
using namespace std;
bool ff(int n) {
    if ( n <= 1 ) return false;
    if ( n == 2 ) return true;
    if ( n % 2 == 0 ) return false;
    for ( int i = 3 ; i <= sqrt (n) ; i += 2 ) {
        if ( n % i == 0 ) return false;
    }
    return true;
}
int main() {
    int a , b;
    cin >> a >> b;
    vector < int > v;
    for ( int i = 2 ; i < b ; ++ i ) {
        if ( ff (i)) {
            v . push_back (i);
        }
    }
    int ans = 0;
    for ( int num = a ; num <= b ; ++ num ) {
        for ( size_t i = 0 ; i < v . size () && v[i] * v[i] <= num ; ++ i ) {
            if ( num % v[i] == 0 ) {
                int n = num / v[i];
                if ( ff (n)) {
                    ans ++;
                    break;
                }
            }
        }
    }
    cout << ans;
    return 0;
}