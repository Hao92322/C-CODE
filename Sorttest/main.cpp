#include <iostream>
#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int> a,pair<int,int> b)
{
   if(sqrt(pow(a.first,2)+pow(a.second,2))==sqrt(pow(b.first,2)+pow(b.second,2)))
   {
       if(a.first == b.first)
            return a.second < b.second;
       return a.first < b.first;
   }
   return sqrt(pow(a.first,2)+pow(a.second,2)) < sqrt(pow(b.first,2)+pow(b.second,2));
}
int main()
{
   int n;
   cin>>n;
   vector<pair<int,int>> coordinates(n);
   for(int i=0;i<n;i++)
   {
       cin >>  coordinates[i].first >>  coordinates[i].second;
   }
   sort(coordinates.begin(),coordinates.end(),cmp);
   cout<<endl;
   for(auto x: coordinates)
   {
       cout << x.first << " " << x.second << endl;
   }
    return 0;
}
