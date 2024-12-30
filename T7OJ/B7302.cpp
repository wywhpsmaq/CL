//
// Created by Administrator on 2024/12/22.
//
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int p,a,b,c;
    vector<int> v;
    string s;
    cin>>s;
    for(int i=0;i<s.size();i++)
    {
        v. push_back (s[i]-'0');
    }
    cin>>a;
    for(int i=0;i<a;i++)
    {
        cin>>p;
        for(int j=(p-1)*9-1;j<p*9&&(j+1<v.size());j++)
        {
            cout<<v[j];
        }
        cout<<'\n';
    }
}