#include <iostream>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
using namespace std;
struct SINHVIEN
{
    char hovaten[100],mssv[100];
    int sdt;
    bool Gioitinh;
    float diem1,diem2,diem3;
};
void Nhapdiem(float *diem,char mon)
{
    do
    {
        printf("Nhap diem mon %c: ",mon);
        if(scanf("%f",diem) != 1 || *diem < 0 || *diem>10){
            printf("Loi chi nhap diem trong khoang 0 - 10\n");
        while(getchar() != '\n');}
        else
        {
            break;
        }
    }
    while(1);
}

void NhapThongTinSV(SINHVIEN &sv)
{
    char c;
    printf("Nhap Ho va Ten: ");
    fflush(stdin);
    gets(sv.hovaten);
    printf("Nhap ma so sinh vien: ");
    gets(sv.mssv);
    printf("Nhap gioi tinh(Y la Nam N la Nu): ");
    scanf(" %c",&c);//khoang trang giup loai bo ky tu \n
    if(c == 'Y' || c== 'y')
    {
        sv.Gioitinh = true;
    }
    Nhapdiem(&sv.diem1,'A');
    Nhapdiem(&sv.diem2,'B');
    Nhapdiem(&sv.diem3,'C');
}
void XuatThongTinSV(SINHVIEN sv)
{
    printf("---THONG TIN SINH VIEN---\n");
    printf("Ho va Ten : %s\n",sv.hovaten);
    printf("Ma so sinh vien: %s\n",sv.mssv);
    if(sv.Gioitinh == true)
        printf("Gioi Tinh : Nam\n");
    else
        printf("Gioi Tinh : Nu\n");
    printf("Diem mon A : %1.f\n",sv.diem1);
    printf("Diem mon B : %1.f\n",sv.diem2);
    printf("Diem mon C : %1.f\n",sv.diem3);
}

int main()
{
    SINHVIEN sv;
    NhapThongTinSV(sv);
    XuatThongTinSV(sv);
    return 0;
}
