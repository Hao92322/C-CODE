#include <iostream>
#define MAX 100
#include <math.h>
using namespace std;
int Nhapn();
void Nhapmang(int a[],int n);
void XuatMang(int a[],int n);
void Timgiatri(int k,int a[],int n);
int main()
{
    int n,a[MAX],k;
    n=Nhapn();
    Nhapmang(a,n);
    XuatMang(a,n);
    printf("\nNhap k: ");
    scanf("%d",&k);
    Timgiatri(k,a,n);
    return 0;
}
int Nhapn()
{
    int n;
    do
    {
        printf("Nhap kich thuoc mang : ");
        scanf("%d",&n);
        if(!(n>0))
            printf("Chi nhan gia tri lon hon 0\n");
    }
    while(!(n>0));
    return n;
}
void Nhapmang(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
}
void XuatMang(int a[],int n)
{
    printf("Cac thanh phan trong mang : ");
    for(int i=0;i<n;i++)
    {
        printf("%5d",a[i]);
    }
}
void Timgiatri(int k,int a[],int n)
{
    int tong=0,i=0,tang=1;
    printf("Tim 1 cap pt co tong bp = %d\n",k);
        for(int b=1;b<=n;b++)
        {
            (a[i]*a[i])+(a[b]*a[b]);
            if((a[i]*a[i])+(a[b]*a[b])!=k && b==n-1)
            {
                i++;
                tang++;
                b=b-b+tang;
            }
            if((a[i]*a[i])+(a[b]*a[b])==k)
            {
                printf("Tong binh phuong cua a[%d]^2 + a[%d]^2 = %d",i,b,k);
                b==n;
            }
            if((a[i]*a[i])+(a[b]*a[b])!=k && b==n-1 && i==n-1)
            {
                printf("Khong co tong binh phuong 2 phan tu nao thoa dk");
                b==n;
            }
        }
}
