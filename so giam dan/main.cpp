#include <iostream>

using namespace std;
int Nhapso();
bool Lasotangdan(int k);
void NhapMang(int n , int a[]);
void XuatMang(int n,int a[]);
void Tongsootangdan(int n,int a[]);
void Demsogiamdan(int n, int a[]);
bool Lasogiamdan(int s);
int main()
{
    int n,a[100];
    n=Nhapso();
    NhapMang(n,a);
    XuatMang(n,a);
    printf("\nTong cac so tang dan co trong mang : ");
    Tongsootangdan(n,a);
    Demsogiamdan(n,a);
    return 0;
}
void NhapMang(int n , int a[])
{
    for(int i=0;i<n;i++)
    {
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
}
void XuatMang(int n,int a[])
{
    printf("Cac thanh phan trong mang : ");
    for(int i=0;i<n;i++)
    {
        printf("%5d",a[i]);
    }
}
int Nhapso()
{
    int n;
    do
    {
        printf("Nhap kich thuoc mang : ");
        scanf("%d",&n);
        if(n>99||n<5)
        {
            printf("Sai roi nhap lai di\n");
        }
    }
    while(n>99||n<5);
    return n;
}
bool Lasotangdan(int k)
{
    int Sodisau,Soditruoc;
    Sodisau=k%10;
    k=k/10;
    while(k>0)
    {
        Soditruoc=k%10;
        if(Soditruoc>Sodisau)
        {
            return false;
        }
        else
        {
            return true;
            Sodisau=Soditruoc;
            k=k/10;
        }
    }
}
void Tongsootangdan(int n,int a[])
{
    int tong=0;
    for(int i=0;i<n;i++)
    {
        if(Lasotangdan(a[i])==true)
            {tong=tong+a[i];
            }
    }
    printf("%d",tong);
}
bool Lasogiamdan(int s)
{
    int Sotruoc,Sosau;
    Sotruoc=s%10;
    s=s/10;
    while(s>0)
    {
        Sosau=s%10;
        if(Sosau<Sotruoc)
        {
            return false;
            s==0;
        }
        else
        {
            return true;
            Sotruoc=Sosau;
            s=s/10;
        }
    }
}
void Demsogiamdan(int n, int a[])
{
    int dem=0;
    for(int i=0;i<n;i++)
    {
        if(Lasogiamdan(a[i])==true)
        {
            dem++;
        }
    }
    printf("\nDem so giam dan co trong mang : %d",dem);
}
