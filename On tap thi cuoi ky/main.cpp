#include <iostream>
#include <math.h>
#include <stdio.h>
#define MAX 100
using namespace std;

int Nhapso()
{
    int n;
    do
    {
        printf("Nhap so n kich thuoc mang n>0 : ");
        scanf("%d",&n);
        if(n<0)
        {
            printf("Loi chi nhan n lon hon 0\n");
        }
    }
    while(n<0);
}
void NhapMang(int n ,int a[])
{
    for(int i=0;i<n;i++)
    {
        printf("Nhap a[%d] : ",i);
        scanf("%d",&a[i]);
    }
}
void XuatMang(int n,int a[])
{
    for(int i=0;i<n;i++)
    {
        printf("%6d",a[i]);
    }
}
bool Lasotangdan(int k)
{
    int soditruoc,sodisau;
    if(k<10)
        return true;
    soditruoc=k%10;
    k=k/10;
    while(k>0)
    {
        sodisau=k%10;
        if(sodisau<=soditruoc)
        {
            return true;
        }
        else
        {
            return false;
        }
        soditruoc=sodisau;
        k=k/10;
    }
}
void Tongcacsotangdan(int n,int a[])
{
    int tong=0;
    for(int i=0;i<n;i++)
    {
        if(Lasotangdan(a[i])==true)
            tong+=a[i];
    }
    printf("\nTong cac so tang dan co trong mang la : %d",tong);
}
bool Lasogiamdan(int k)
{
    int soditruoc,sodisau;
    if(k<10)
        return true;
    soditruoc=k%10;
    k=k/10;
    while(k>0)
    {
        sodisau=k%10;
        if(sodisau<soditruoc)
        {
            return false;
        }
        soditruoc=sodisau;
        k=k/10;
    }
    return true;
}
void Demcacsogiamdan(int n,int a[])
{
    int dem=0;
    for(int i=0;i<n;i++)
    {
        if(Lasogiamdan(a[i])==true)
            dem++;
    }
    printf("\n co %d so giam dan trong mang la ",dem);
}
bool Lasodongnhat(int k)
{
    int soditruoc,sodisau;
    if(k<10)
        return true;
    soditruoc=k%10;
    k=k/10;
    while(k>0)
    {
        sodisau=k%10;
        if(sodisau==soditruoc)
        {
            return true;
        }
        else
        {
            return false;
        }
        soditruoc=sodisau;
        k=k/10;
    }
}
void TBsodongnhat(int n,int a[])
{
    int tong=0;
    for(int i=0;i<n;i++)
    {
        if(Lasodongnhat(a[i])==true)
            tong+=a[i];
    }
    printf("\nTb cac so dong nhat co trong mang la : %d",tong/2);
}
bool Lasodoixung(int k)
{
    int sodaonguoc=0,a=k;
    while(a>0)
    {
        sodaonguoc+=(a%10)*10;
        a=a/10;
    }
    if(k<10)
        return true;
    if(sodaonguoc==k)
    {
        return false;
    }

}
void Lksodoixung(int n,int a[])
{
    printf("\n");
    printf("Cac so doi xung co trong mang la : ");
    for(int i=0;i<n;i++)
    {
        if(Lasodoixung(a[i])==true)
            printf("%5d",a[i]);
    }
}
void LKMang(int a[],int n)
{
    int Dau=0,Cuoi=1;
    int Dem=1;
    for(int i=0;i<n-1;i++)
    {
        if(a[Dau]<a[Cuoi])
        {
            Dem++;
            Cuoi++;
        }
        else
        {
            Dau=Cuoi;
            Cuoi++;
            Dem=1;
        }
        if(Dem>1&&a[Dau]>a[Cuoi])
        {
            for(int i=0;i<=Cuoi&&i>=Dau;i++)
            {
                printf("%5d",a[i]);
            }
        }
    }

}
int main()
{
    int n,a[MAX];
    n=Nhapso();
    NhapMang(n,a);
    XuatMang(n,a);
    LKMang(a,n);
}
