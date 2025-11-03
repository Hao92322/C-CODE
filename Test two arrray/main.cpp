#include <iostream>
#define COLS 50
#define ROWS 50
#include <time.h>
#include <stdlib.h>
using namespace std;
void Nhap(int &n,char d[],int Min,int Max)//nhap so luong dong  va cot
{
    do
    {
        printf("Nhap so luong %s (%d-%d):",d,Min,Max);
        scanf("%d",&n);
        if(n>Max||n<Min)
            printf("Chi nhan gia tri tu %d-%d\n",Min,Max);
    }
    while(n>Max||n<Min);
}
void NhapMang(int a[][COLS],int r,int c)
{
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
               a[i][j]=(2*rand())%100;//2k+1 le 2k chan
        }
    }
}
void XuatMang(int a[][COLS],int r,int c)
{
    printf("Mang da nhap\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%5d",a[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    srand(time(NULL));
    int a[ROWS][COLS],r,c;
    char row[5]="dong",col[5]="cot";
    Nhap(r,row,2,ROWS);
    Nhap(c,col,2,COLS);
    NhapMang(a,r,c);
    XuatMang(a,r,c);
    return 0;
}
