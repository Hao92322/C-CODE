#include <iostream>
#include <math.h>
using namespace std;
//Cay Fenwick = luu Bit
int n,a[200000],BIT[200000],q;
void update(int pos,int val)
{
    for(;pos <= n;pos+=pos&(-pos))// Tim vi tri bit tiep theo can update bang cach + voi so 1 dau tien tinh tu ben phai
        BIT[pos] +=val;
}
// tinh tong tu 0 - pos
int query(int pos)
{
    int sum=0;
   for(int i=pos ; i>0;i=i-(i&(-i)))
   {
       sum+=BIT[i];
   }
   return sum;
}

int main()
{
    cin >> n >> q;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
        update(i,a[i]);
    }
    while(q--)
    {
        int operation,x,y;
        cin >>operation>> x >> y;
        if(operation == 1)
            update(x,y);
        else
           cout<<query(y) - query(x-1); // vidu x = 2 y = 4 arr[] = 1 (2 3 4) 5 query(y)=BIT[4]=1+2+3+4 query(x-1)=BIT[1]=1
    }
    return 0;
}
