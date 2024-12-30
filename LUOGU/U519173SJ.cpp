//
// Created by Administrator on 2024/12/25.
//
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen ("tsgl.in","w",stdout);
    vector < string > v , vv;
    random_device rd;
    mt19937 gen (rd ());
    uniform_int_distribution < > ddis (1 , 2) , dis (32 , 126) , dd (1 , 3) , d (1 , 100) , di (1 , pow(2,63)-1);
    unsigned long long n = di (gen);
    cout << n << '\n';
    for ( int i = 0 ; i < n ; ++ i ) {
        int k = dd (gen);
        if ( k == 1 ) {
            int kk = ddis (gen);
            cout << "jr ";
            string s = "";
            int kkk = d (gen);
            for ( int j = 0 ; j < kkk ; j ++ ) {
                s += (char) dis (gen);
            }
            cout << "(" << s << ")";
            v . push_back (s);
            if ( kk == 1 ) {
                cout << " ";
                string s = "";
                for ( int j = 0 ; j < 8 ; j ++ ) {
                    s += (char) dis (gen);
                }
                cout << "\"" << s << "\"";
                vv . push_back (s);
            }
            cout << '\n';
        }
        else if ( v . size () == 0 || vv . size () == 0 ) {
            i --;
        } else if ( k == 2 ) {
            cout << "cz ";
            int kk = ddis (gen);
            if ( kk == 1 ) {
                int kkkk = ddis (gen);
                if ( kkkk == 1 ) {
                    uniform_int_distribution < > vvv (0 , v . size () - 1);
                    cout << "(" << v[vvv (gen)] << ")" << '\n';
                } else {
                    string s = "";
                    int kkk = d (gen);
                    for ( int j = 0 ; j < kkk ; j ++ ) {
                        s += (char) dis (gen);
                    }
                    cout << "(" << s << ")" << '\n';
                }
            } else {
                int kkkk = ddis (gen);
                if ( kkkk == 1 ) {
                    uniform_int_distribution < > vvv (0 , vv . size () - 1);
                    cout << "\"" << vv[vvv (gen)] << "\"" << '\n';
                } else {
                    string s = "";
                    for ( int j = 0 ; j < 8 ; j ++ ) {
                        s += (char) dis (gen);
                    }
                    cout << "\"" << s << "\"" << '\n';
                }
            }
        } else {
            cout << "sh ";
            int kk = ddis (gen);
            if ( kk == 1 ) {
                int kkkk = ddis (gen);
                if ( kkkk == 1 ) {
                    uniform_int_distribution < > vvv (0 , v . size () - 1);
                    cout << "(" << v[vvv (gen)] << ")" << '\n';
                } else {
                    string s = "";
                    int kkk = d (gen);
                    for ( int j = 0 ; j < kkk ; j ++ ) {
                        s += (char) dis (gen);
                    }
                    cout << "(" << s << ")" << '\n';
                }
            } else {
                int kkkk = ddis (gen);
                if ( kkkk == 1 ) {
                    uniform_int_distribution < > vvv (0 , vv . size () - 1);
                    cout << "\"" << vv[vvv (gen)] << "\"" << '\n';
                } else {
                    string s = "";
                    for ( int j = 0 ; j < 8 ; j ++ ) {
                        s += (char) dis (gen);
                    }
                    cout << "\"" << s << "\"" << '\n';
                }
            }
        }
    }
}