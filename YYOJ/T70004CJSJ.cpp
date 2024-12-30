//
// Created by Administrator on 2024/12/23.
//
#include <bits/stdc++.h>
using namespace std;
template <typename T>
void rs(std::vector<T>& vec) {
    std::sort (vec . begin () , vec . end ());
    auto last = std::unique (vec . begin () , vec . end ());
    vec . erase (last , vec . end ());
}
int main() {
    vector < int > v;
    rs (v);
    random_device rd;
    mt19937 gen (rd ());
    uniform_int_distribution < > dis (1 , 110);
    int n = dis (gen) , k = dis (gen);
    cout << n << " " << k << '\n';
    set < int > s;
    for ( int i = 0 ; i < n ; i ++ ) {
        while ( s . size () != k ) {
            uniform_int_distribution < > dd (1 , k);
            s . insert (dd (gen));
        }
        for ( set < int >::iterator it = s . begin () ; it != s . end () ; it ++ ) {
            v . push_back (*it);
        }
        uniform_int_distribution < > d (0 , v . size () - 1);
        for ( int j = 0 ; j < v . size () / 2 ; j ++ ) {
            swap (v[d (gen)] , v[d (gen)]);
        }
        for ( vector < int >::iterator it = v . begin () ; it != v . end () ; it ++ ) {
            printf ("%d " , *it);
        }
        printf ("\n");
        v.clear();
    }
    return 0;
}