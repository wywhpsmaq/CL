//
// Created by Administrator on 2024/12/27.
//
#include<bits/stdc++.h>
using namespace std;
unsigned long long len=0xfffffffffffffff;
struct nn
{
    unsigned long long ans=0;
    string sm="",bh="";
};
int main() {
    vector < nn > v;
    string s , ss , s_;
    unsigned long long a;
    cin >> a;
    getline (cin , s);
    int b = 0 , c = 0 , d = 0;
    for ( int i = 0 ; i < a ; i ++ ) {
        getline (cin , s);
        if ( s[0] == 'j' ) {
            if ( s[s . size () - 1] == '\"' ) {
                bool p = false;
                int llen = s . size ();
                for ( int j = 4 ; j < llen ; j ++ ) {
                    if ( s[j] == ')' && s[j + 1] == ' ' && s[j + 2] == '\"' ) {
                        p = true;
                        j += 3;
                        llen --;
                    }
                    if ( ! p ) {
                        ss += s[j];
                    } else {
                        s_ += s[j];
                    }
                }
                v . push_back ({ULLONG_MAX , ss , s_});
                //cout<<ss<<'\n'<<s_;
            } else {
                int llen = s . size () - 2;
                for ( int j = 4 ; j <= llen ; j ++ ) {
                    ss += s[j];
                }
                v . push_back ({len -- , ss , ""});
                //cout<<ss<<" "<<hex<<v[i].ans<<'\n';
            }
        }
            //-------------------------------------
        else if ( s[0] == 'c' ) {
            bool p = false;
            if ( s[s . size () - 1] == '\"' ) {
                p = true;
                int llen = s . size ();
                for ( int j = 4 ; j < llen - 1 ; j ++ ) {
                    ss += s[j];
                }
                //cout<<ss<<'\n';
            } else {
                int llen = s . size () - 2;
                for ( int j = 4 ; j <= llen ; j ++ ) {
                    ss += s[j];
                }
                //cout<<ss<<" "<<hex<<v[0].ans;
            }
            bool n = false;
            if ( p ) {
                for ( int j = 0 ; j < v . size () ; j ++ ) {
                    if ( v[j] . bh == ss ) {
                        cout << "YES" << " (" << v[j] . sm << ") \"" << v[j] . bh << "\"\n";
                        n = true;
                        break;
                    }
                }
            } else {
                for ( int j = 0 ; j < v . size () ; j ++ ) {
                    if ( v[j] . sm == ss ) {
                        cout << "YES" << " (" << v[j] . sm << ") ";
                        if ( v[j] . ans == ULLONG_MAX ) {
                            cout <<"\""<< v[j] . bh << "\"\n";
                        } else {
                            cout <<"\""<< hex << v[j] . ans << "\"\n";
                        }
                        n = true;
                        break;
                    }
                }
            }
            if ( ! n ) {
                cout << "NO" << '\n';
            }
        }
            //-----------------------------------------
        else if ( s[0] == 's' ) {
            bool p = false;
            if ( s[s . size () - 1] == '\"' ) {
                p = true;
                int llen = s . size ();
                for ( int j = 4 ; j < llen - 1 ; j ++ ) {
                    ss += s[j];
                }
                //cout<<ss<<'\n';
            } else {
                int llen = s . size () - 2;
                for ( int j = 4 ; j <= llen ; j ++ ) {
                    ss += s[j];
                }
                //cout<<ss<<" "<<hex<<v[0].ans;
            }
            bool n = false;
            if ( p ) {
                for ( int j = 0 ; j < v . size () ; j ++ ) {
                    if ( v[j] . bh == ss ) {
                        cout << "NOSH" << " (" << v[j] . sm << ") \"" << v[j] . bh << '\n'<<'\"';
                        n = true;
                        break;
                    }
                }
            } else {
                for ( int j = 0 ; j < v . size () ; j ++ ) {
                    if ( v[j] . sm == ss ) {
                        if ( v[j] . ans == ULLONG_MAX ) {
                            cout << "NOSH" << " (" << v[j] . sm << ") \"" << v[j] . bh << '\n'<<'\"';
                        } else {
                            cout << "YESSH" << " (" << v[j] . sm << ") \"" << hex << v[j] . ans << '\n'<<'\"';
                            v . erase (v . begin () + j);
                        }
                        n = true;
                        break;
                    }
                }
            }
            if ( ! n ) {
                cout << "NOSH" << '\n';
            }
        }
        ss = "" , s_ = "";
    }
}