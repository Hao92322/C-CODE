#include <iostream>
#include <vector>
using namespace std;
int n;
//int a[1001];
using ll = long long;
int main()
{
    //Cach  thong thuong
    int n,q;
    cin>>n>>q;
    vector<ll> a(n);
    /*for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    while(q--)
    {
        int l,r,k;
        cin>>l>>r>>k;
        for(int i=l;i<=r;i++)
            a[i]+=k;
    }
    for(auto x:a)
    {
        cout <<x<<" ";
    }*/
    //cach su dung mang hieu
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    ll D[n+13];
    for(int i=0;i<n;i++)
    {
        if(i==0)
            D[i]=a[i];
        else
            D[i]=a[i]-a[i-1];
    }
    while(q--)
    {
        int l,r,k;
        cin>>l>>r>>k;
        D[l]+=k;
        D[r+1]-=k;
    }
    ll sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=D[i];
       cout << sum << " ";
    }
    return 0;
}
