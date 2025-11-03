#include <iostream>

using namespace std;
int sum=0;
int R[10001];
int KiVongVanThang(int a[],int n,int m)
{
    if(m==1 || sum == 0)
        return m;
    for(int i=0;i<n;i++)
        R[i] = (sum-(2*a[i]))/sum;
}
int main()
{
    int t;
    cin >> t;
    int n,m;
    int a[10001];
    while(t--)
    {
        cin >> n>>m;
        for(int i=0;i<n;i++)
        {
        cin >> a[i];
        sum+=a[i];
        }
    }
    cout << "Ky vong van thang: "<<KiVongVanThang(a,n,m);
    return 0;
}
