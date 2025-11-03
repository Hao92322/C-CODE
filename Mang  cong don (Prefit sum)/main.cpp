#include <bits/stdc++.h>
using namespace std;
//Khai niem : Cho mang a gom n phan tu thi mang cong don f luu tat ca phan tu cong don vd phan tu o vi tri i cua mang f la tong cac phan tu tu 0 den i cua mang a (hay la isigmaj=0 den A[j])
//Mang cong don tren mang 1 chieu
int n,m;
int prefix[1001][1001];
int a[1001][1001];
void EnterPrefixArray()
{
    cin >> n >> m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>a[i][j];
        }
    }
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            prefix[i][j]=prefix[i][j-1]+prefix[i-1][j]-prefix[i-1][j-1]+a[i][j]; // Mang cong don 2 chieu
        }
    }
}
int main()
{
    //vi a[]  = [3,2,1,4,5]
    //thi mang cong don f[] = [3,5,6,10,15] // vd vi tri 2  cua  f = 6 vi cong het tat ca phan tu tu 0 den 2 cua a
    //bai tap van dung
    //thay vi dung cach nay
    /*int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    int q;
    cin  >> q;
    while(q--)
    {
        int l,r;
        cin >> l;
        cin >> r;
        l--,r--;
        long sum=0;
        for(int i=l;i<r;i++)
        {
            sum+=a[i];
        }
        cout << sum;
    }*/
    /*int n;
    cin>>n;
    vector<int> a(n);
    long f[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
        if(i==0)
            f[i] = a[i]; Mang cong don
        else
            f[i] = f[i-1] + a[i];
    }*/
    //Mang cong don 2 chieu : prefix [i][j] = prefix[i-1][j]+prefix[i][j-1]-prefix[i-1][j-1](day la phan bi trung hay phan bi giao cua 2 ma tran ghep lai thanh ma tran i j)+arr[i][j](gia tri tai i j)
    //khai bao mang cong don 2 chieu
    EnterPrefixArray();
     int q;
    cin  >> q;
    while(q--)
    {
        int x1,x2,y1,y2;
        cin >> x1 >> x2 >> y1 >> y2;
        cout << prefix[x2][y2] - prefix[x1-1][y2] - prefix[x2][y1-1] + prefix[x1-1][y1-1];
        //      hinh chu nhat to nhat duoc tao tu 2 diem dich - hinh chu nhat thua thu 1 - hinh chu nhat thua thu 2 + phan bi giao cua 2 hinh chu nhat thua
    }
   /* 3 0 3 2
    1 3 2 4
    1 1 1 1

    3 3 6 8
    4 7 12 18
    5 9 15 22
                        // x1=2 x2=2 y1=2 y2=2
     == 3 2 4 == 12
        1 1 1*/
    return 0;
}
