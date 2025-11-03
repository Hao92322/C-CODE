#include <iostream>
#include <string.h>
using namespace std;
struct SINHVIEN
{
    char mssv[10];
    char hovaten[30];
    struct ngaysinh
    {
        int ngay,thang,nam;
    };ngaysinh birthday;
    int mondahoc;
    struct danhsachmondahoc
    {
        char tenmonhoc[30];
        float diemso;
    };danhsachmondahoc monhoc[50];
    char gioitinh[4];
};
void chuanhoachucai(char gt[])
{
    for(int i=0;i<strlen(gt);i++)
    {
        if(gt[i]>64 && gt[i]<91)
            gt[i]+=32;
    }
}
void NhapThongTin(SINHVIEN &A)
{
    do
    {
        printf("Nhap ma so sinh vien:");
        fflush(stdin);
        gets(A.mssv);
        if(strlen(A.mssv)>10)
            printf("Nhap lai chi nhap toi da 10 so\n");
    }
    while(strlen(A.mssv)>10);
    do
    {
        printf("Nhap ho va ten sinh vien:");
        fflush(stdin);
        gets(A.hovaten);
        if(strlen(A.hovaten)>30)
            printf("Nhap lai chi nhap toi da 30 chu\n");
    }
    while(strlen(A.hovaten)>30);
    do
    {
        printf("Nhap ngay sinh:");
        scanf("%d",&A.birthday.ngay);
        if(A.birthday.ngay>31||A.birthday.ngay<1)
            printf("Nhap lai ngay sinh phai > 0 va <=31 so\n");
    }
    while(A.birthday.ngay>31||A.birthday.ngay<1);
    do
    {
        printf("Nhap thang sinh:");
        scanf("%d",&A.birthday.thang);
        if(A.birthday.thang>12||A.birthday.thang<1)
            printf("Nhap lai ngay sinh phai > 0 va <=12 so\n");
    }
    while(A.birthday.thang>12||A.birthday.thang<1);
    do
    {
        printf("Nhap nam sinh:");
        scanf("%d",&A.birthday.thang);
        if(A.birthday.thang>2025||A.birthday.thang<1980)
            printf("Nhap lai ngay sinh phai >1980 va <=2025 so\n");
    }
    while(A.birthday.thang>2025||A.birthday.thang<1980);
    while(1)
    {
        printf("Nhap gioi tinh:");
        fflush(stdin);
        gets(A.gioitinh);
        chuanhoachucai(A.gioitinh);
        if(strcmp(A.gioitinh,"nam")!=0 && strcmp(A.gioitinh,"nu")!=0)
            printf("Chi nhap nam hoac nu\n");
        else
            break;
    }
    do
    {
        printf("Nhap so mon da hoc:");
        scanf("%d",&A.mondahoc);
        if(A.mondahoc >50||A.mondahoc <0)
            printf("Nhap lai chi nhap so trong khoang 0-50\n");
    }
    while(A.mondahoc >50||A.mondahoc <0);
    for(int i=0;i<A.mondahoc;i++)
    {
        printf("Nhap ten mon hoc thu %d:",i+1);
        fflush(stdin);
        gets(A.monhoc[i].tenmonhoc);
        do
        {
            printf("Nhap diem so cua mon thu %d:",i+1);
            scanf("%f",&A.monhoc[i].diemso);
            if(A.monhoc[i].diemso<0||A.monhoc[i].diemso>10)
                printf("Chi nhap diem trong khoang 0-10\n");
        }
        while(A.monhoc[i].diemso<0||A.monhoc[i].diemso>10);
    }
}
void XuatThongTin(SINHVIEN A)
{
    printf("----Thong Tin Sinh Vien----\n");
    printf("Ma so sinh vien :%s\n",A.mssv);
    printf("Ho va Ten:%s\n",A.hovaten);
    printf("Ngay Sinh:%d/%d/%d\n",A.birthday.ngay,A.birthday.thang,A.birthday.nam);
    printf("Gioi tinh:%s\n",A.gioitinh);
    printf("Mon da hoc:%d\n",A.mondahoc);
    printf("Danh Sach cac mon da hoc\n");
    for(int i=0;i<A.mondahoc;i++)
    {
        printf("Ten mon thu %d:%s\n",i+1,A.monhoc[i].tenmonhoc);
        printf("Diem so mon thu %d:%2.f\n",i+1,A.monhoc[i].diemso);
    }
}
int main()
{
    SINHVIEN A;
    NhapThongTin(A);
    XuatThongTin(A);
    return 0;
}
