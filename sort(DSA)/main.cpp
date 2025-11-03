#include <iostream>
#include<time.h>
#include <stdlib.h>
#include <algorithm>
#include <vector>
using namespace std;
//sort(a,a+n) =>[0,n-1]
//sort(v.begin(),v.end())
//comparison function
bool cmp(int n,int n2)
{
    return n > n2;
}
int main()
{
   int n;
   cin>>n;
   int a[n];
   vector<pair<int,int>> b(n);
    for(int i=0;i<n;i++)
    {
        cin>>b[i].first>>b[i].second;
    }
    sort(b.begin(),b.end(),cmp); // O(nlogn) a=1va a+n-2 la con tro cua mang Greaterr la so sanh
    for(auto it:b)
    {
        cout<<it.first<<' '<<it.second;
    }
    return 0;
}
