//
// Created by Administrator on 2024/12/23.
//
#include <bits/stdc++.h>
using namespace std;
const int N = 2e2 + 10;
int n,m;
typedef pair<int,int> pii;
map<pii,int> mp;
int a[N][N];
unsigned long long ans;
bool flag[N][N];
int main() {
    cin >> n >> m;
    for ( int i = 0 ; i < n ; i ++ ) {
        for ( int j = 0 ; j < m ; j ++ ) {
            cin >> a[i][j];
        }
    }
    ans = (m - 1) * m / 2;
    for ( int j = 0 ; j < m ; j ++ ) {
        for ( int k = j + 1 ; k < m ; k ++ ) {
            mp[{a[0][j] , a[0][k]}] ++;
        }
    }
    for ( int i = 1 ; i < n ; i ++ ) {
        for ( int j = 0 ; j < m ; j ++ ) {
            for ( int k = j + 1 ; k < m ; k ++ ) {
                if ( mp . find ({a[i][j] , a[i][k]}) == mp . end () && ! flag[a[i][j]][a[i][k]] ) {
                    ans --;
                    flag[a[i][j]][a[i][k]] = true;
                }
            }
        }
    }
    cout << ans;
    return 0;
}