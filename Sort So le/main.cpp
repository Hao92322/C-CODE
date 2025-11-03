#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int CountEven(int k)
{
    int Count=0;
    while(k!=0)
    {
    if(k%10%2!=0)
        Count++;
    k=k/10;
    }
    return Count;
}
int CountElementNum(int k)
{
    int Count=0;
    while(k!=0)
    {
       int temp=k%10;
    if(temp == 2 || temp == 3 || temp == 5 || temp == 7)
        Count++;
    k=k/10;
    }
    return Count;
}
bool cmp(int a,int b)
{
    return CountElementNum(a) < CountElementNum(b);
}
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    stable_sort(a,a+n,cmp);
    for(int i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}
