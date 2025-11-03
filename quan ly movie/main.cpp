#include <iostream>
#include <stdio.h>
#include <string.h>
#define SIZE 100
using namespace std;
struct MOVIE
{
    char Tenphim[50];
    float doanhthu;
    int Theloai;//0-hinhsu , 1-tinhcam , 2-hai
    int Namsanxuat;
    bool Xuatxu; //Quy uoc :true-VietNam ; false-nuocngoai
};

void nhap1phim(MOVIE &m)
{
    char c;
    printf("Nhap ten phim: ");
    fflush(stdin);
    gets(m.Tenphim);
    printf("Nhap doanh thu: ");
    scanf("%f",&m.doanhthu);
    do
    {
        printf("Nhap The loai(0-hinhsu , 1-tinhcam , 2-hai): ");
        scanf("%d",&m.Theloai);
        fflush(stdin);
        if(m.Theloai<0||m.Theloai>2)
            printf("Chi nhap tu 0 den 2\n");
    }
    while(m.Theloai<0||m.Theloai>2);
    printf("Nhap nam san xuat phim: ");
    scanf("%d",&m.Namsanxuat);
    printf("Phim do VN san xuat (Y/N): ");
    scanf(" %c",&c);
    if(c=='Y' || c=='y')
        m.Xuatxu = true;
    else
        m.Xuatxu = false;
}
void Xuat1phim(MOVIE m)
{
    printf("\nThong Tin Phim");
    printf("\nTen phim : %s\n",m.Tenphim);
    printf("Doanh thu : %2.f\n",m.doanhthu);
    printf("The loai: ");
    if(m.Theloai==0)
        printf("Hinh su");
    else if(m.Theloai==1)
    {
        printf("Tinh Cam");
    }
    else
    {
        printf("Hai");
    }
    printf("\n");
    printf("Nam San Xuat: %d\n",m.Namsanxuat);
    printf("Xuat xu: ");
    if(m.Xuatxu == true)
        printf("VietNam");
    else
        printf("Nuoc Ngoai");
}
int Nhapn()
{
    int n;
    do
    {
       printf("Nhap so luong phim : ");
       scanf("%d",&n);
       if(n<=0)
       {
           printf("So luong phim phai > 0.Nhap lai\n");
       }
    }
    while(n<=0);
    return n;
}
void NhapMangPhim(MOVIE A[SIZE],int n)
{
    for(int i=0;i<n;i++)
    {
        nhap1phim(A[i]);
    }
}
int main()
{
    MOVIE A[SIZE],phima;
    int n;
    nhap1phim(phima);
    Xuat1phim(phima);
    return 0;
}
