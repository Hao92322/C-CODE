#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*pair<int,int> p;
    p = make_pair(10,20);
    cout << p.first << ' '<<p.second <<endl;
    pair<int,int> p1;
    p1 = {25,23};
    cout << p1.first;*/
    int n;
    cin >> n;
    pair<int,int> p[n];
    for(int i=0;i<n;i++)
    {
        cin >> p[i].first >> p[i].second;
    }
    for(int i=0;i<n;i++)
    {
        cout << p[i].first <<" "<<p[i].second<<endl;
    }
    vector<pair<int,int>> v;
    pair<int,pair<int,int>> pp;//pair co the long nhau;
    pp.first = 12;
    pp.second.first = 23;
    pp.second.second = 32; // {12,{23.32}}
    pair<int,vector<int>> pv;
    return 0;
}
