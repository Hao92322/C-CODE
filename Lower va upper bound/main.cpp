#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[100];
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    sort(a,a+n);
    int x;
    cin >> x;
    auto Count=distance(lower_bound(a,a+n,x),upper_bound(a,a+n,x)); //Count = 1 iteratot chi den phan tu dau tien lon hon hoac bang x
    cout << Count ; // giai  tham chieu de in ra duoc gia tri cua pt do
    /*int indexofCount = Count - a; // vi tri cua con tro do trong mang vi con tro do la a+(vi tri cua phan tu >= x)
    cout <<endl << indexofCount;*/
    return 0;
}
