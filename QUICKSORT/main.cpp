#include <iostream>

using namespace std;
void Nhap(int n,int a[])
{
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
}
void Xuat(int n,int a[])
{
    for(int i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
}
void QuickSort(int a[],int lo,int hi)
{
    int i=lo-1,pivot=hi;
    for(int j=lo;j<hi;j++)
    {
        if(a[j] < a[pivot])
        {
            i++;
            swap(a[i],a[j]);
        }
    }
    swap(a[i+1],a[pivot]);
    pivot = i+1;
    if(pivot-1>lo)
    QuickSort(a,lo,pivot-1);
    if(pivot+1<hi)
    QuickSort(a,pivot+1,hi);
}
int main()
{
    int a[1001],n;
    cin >> n;
    Nhap(n,a);
    QuickSort(a,0,n-1);
    Xuat(n,a);
    return 0;
}
