#include <bits/stdc++.h>
using namespace std;
int Nhapso(int stt)
{
    int n;
    printf("Nhap so:");
    scanf("%d",&n);
    return n;
}
int GiaiThua(int n)
{
    if(n==0)
        return 1;
    return n*GiaiThua(n-1);
}
void multiplicationTable(int n,int i)
{
    if(i==11)
        return ;
    printf("%d x %d = %d\n",n,i,n*i);
    multiplicationTable(n,i+1);
}
bool ElementNumber(int n)
{
    if(n<2)
        return false;
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
            return false;
    }
    return true;
}
int countNumber(int n)
{
    if(n<10)
    return 1;
    return countNumber(n/10)+1;
}
int reverseNumber(int n)
{
    if(n<10)
        return n;
    return reverseNumber(n/10)+n%10*pow(10,countNumber(n/10));
}
// 1234
int greatestcommondivisor(int n1,int n2)
{
   while(n1!=n2)
   {
    if(n1>n2)
    n1=n1-n2;
   else
    n2=n2-n1;
   }
   return n1;
}
int leastcommonmultiple(int n1,int n2)
{
  return ((n1*n2)/greatestcommondivisor(n1,n2));
}
 void EnterXYR(int &x,int &y,int &R,int stt)
{
    printf("Nhap vong trong C%d",stt);
    printf("\nNhap x%d:",stt);
    scanf("%d",&x);
    printf("Nhap y%d:",stt);
    scanf("%d",&y);
    printf("Nhap R%d:",stt);
    scanf("%d",&R);
}
int Sumdigits(int n)
{
    if(n<10)
        return n;
    return Sumdigits(n/10)+n%10;
}
int PalindromeNumber(int n)
{

}
int main()
{
    int num1,num2;
    num1=Nhapso(1);
    num2=Nhapso(2);
    num1%2 == 0 ? printf("%d la so chan\n",num1): printf("%d la so le\n",num1);
    printf("Giai thua cua %d = %d\n",num1,GiaiThua(num1));
    printf("Bang cuu chuong cua %d\n",num1);
    multiplicationTable(num1,1);
    if(ElementNumber(num1))
        printf("%d la so nguyen to\n",num1);
    else
        printf("%d ko la so nguyen to\n",num1);
    printf("Uoc chung lon nhat cua %d va %d la %d\n",num1,num2,greatestcommondivisor(num1,num2));
    printf("Boi chung nho nhat cua %d va %d la %d\n",num1,num2,leastcommonmultiple(num1,num2));
    printf("So dao nguoc cua %d la %d\n",num1,reverseNumber(num1));
    printf("Tong cac chu so cua %d la %d",num1,Sumdigits(num1));
    /*int n,m,a[15];
    printf("Nhap n va m:");
    scanf("%d%d",&n,&m);
    printf("\n");
    int i=0;
    while(i<m)
    {
        printf("Nhap a[i]:");
        scanf("%d",&a[i]);
        i++;
    }
    int tong=0;
    for(int z=1;z<=n;z++)
    {
        for(int j=0;j<i;j++)
        {
            if(z%a[j] == 0)
                {tong++;
                break;}
        }
    }
    printf("\nTong:%d",tong);*/
    /*int x1,y1,R1,x2,y2,R2;
    EnterXYR(x1,y1,R1,1);
    EnterXYR(x2,y2,R2,2);
    double d = sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
    if((x1+R1)<=(x2+R2) && (y1+R1)<=(y2+R2))
    {
        printf("Vong tron C1 nam trong vong tron C2");
    }*/
    return 0;
}
