#include <iostream>
#include <math.h>
#include <string.h>
using namespace std;
void Nhapchuoi(char S[100])
{
    printf("Nhap chuoi can ma hoa: ");
    fflush(stdin);
    gets(S);
}
void MaHoachuoi(char S[100],int k)
{
    for(int i=0;i<strlen(S);i++)
    {
        if(S[i]>96)//xu ly chu thuong
        {
            S[i]=((S[i]%97)+k)%26+97;//chia 65 hoac tru 65 de giam xuong thanh khong de tao thanh vong lap + k tien ky tu len k lan % 26 gioi han vong lap + 65 de tro ve cu
        }
        else
        S[i]=((S[i]%65)+k)%26+65; // xu  ly chu hoa
    }
}
void GiaiMachuoi(char S[100],int k)
{
    for(int i=0;i<strlen(S);i++)
    {
        if(S[i]>96)
        {
            S[i]=(((S[i]%97)-k)+26)%26+97;
        }
        else
        S[i]=(((S[i]%65)-k)+26)%26+65;
    }
}
void Nhapk(int &k)
{
    printf("Nhap k: ");
    scanf("%d",&k);
}
int main()
{
    int n,dem,k;
    char S[100];
    do
    {
        printf("------MENU MA CAESAR------\n");
        printf("1.Nhap chuoi\n");
        printf("2.Xuat chuoi\n");
        printf("3.Ma hoa \n");
        printf("4.Giai ma \n");
        printf("0.Thoat chuong trinh\n");
    do
    {
        printf("Nhap 1 lenh: ");
        scanf("%d",&n);
        if(n>4||n<0)
            printf("Chi nhap 0-4\n");
    }
    while(n>4||n<0);
    switch(n)
    {
        case 1:
            Nhapchuoi(S);
            break;
        case 2:
            printf("Chuoi vua nhap : ");
            puts(S);
            break;
        case 3:
            Nhapk(k);
            printf("Chuoi da duoc ma hoa\n");
            MaHoachuoi(S,k);
            break;
        case 4:
            Nhapk(k);
            printf("Chuoi da duoc giai ma\n");
            GiaiMachuoi(S,k);
    }
    }
    while(n!=0);
    return 0;
}

