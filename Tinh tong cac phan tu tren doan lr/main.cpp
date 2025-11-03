#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector a(n);
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    int q;
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        l--;
        r--;//giam 1 don vi  de thanh chi so left va right
        long sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=a[i];
        }
    }
    return 0;
}
