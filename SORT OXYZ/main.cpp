#include <iostream>
#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<int,pair<int,int>> a,pair<int,pair<int,int>> b)
{
    if(a.first == b.first)
    {
        if(a.second.first == b.second.first)
            return a.second.second > b.second.second;
        return a.second.first > b.second.second;
    }
    return a.first > b.first;
}
int main()
{
    int n;
    cin >> n;
    // pair long pair de luu tru 3 diem x y z trong he truc toa do Oxyz
    vector<pair<int,pair<int,int>>> v(n);
    for(int i=0;i<n;i++)
    {
        cin >> v[i].first >> v[i].second.first >> v[i].second.second; //Nhap lan luot x y z
    }
    sort(v.begin(),v.end(),cmp);
    for(auto x: v)
    {
        cout << x.first <<" "<< x.second.first <<" "<< x.second.second<<endl;
    }
    return 0;
}
