#include <iostream>
#include <stdio.h>
using namespace std;
struct PHANSO
{
    int tu,mau;
};
PHANSO NhapPS(int stt)
{
    PHANSO p;
    printf("Nhap phan so thu %d\n",stt);
    printf("Nhap tu so: ");
    scanf("%d",&p.tu);
    printf("Nhap mau so: ");
    scanf("%d",&p.mau);
    if(p.mau<0)
    {
        p.mau=-p.mau;
        p.tu=-p.tu;
    }
    return p;
}
void XuatPS(PHANSO k)
{
    printf("%d/%d",k.tu,k.mau);
}
PHANSO CongPS(PHANSO A,PHANSO B)
{
    PHANSO pscong;
    pscong.tu=(A.tu*B.mau)+(B.tu*A.mau);
    pscong.mau=A.mau*B.mau;
    return pscong;
}
PHANSO RutGonPS(PHANSO pscong)
{
    int lon,usln=1;
    lon = (pscong.tu > pscong.mau) ? pscong.tu : pscong.mau;
    for(int i=2;i<=lon;i++)
    {
        if(pscong.tu%i==0 && pscong.mau%i==0)
            usln=i;
    }
    pscong.tu=pscong.tu/usln;
    pscong.mau=pscong.mau/usln;
    return pscong;
}
PHANSO NhanPS(PHANSO A,PHANSO B)
{
    PHANSO psnhan;
    psnhan.tu=A.tu*B.tu;
    psnhan.mau=A.mau*B.mau;
    return psnhan;
}
int main()
{
    PHANSO A,B;
    A=NhapPS(1);
    printf("Phan so da nhap: ");
    XuatPS(A);
    printf("\n");
    B=NhapPS(2);
    printf("Phan so da nhap: ");
    XuatPS(B);
    printf("\n");
    printf("Phep cong 2 phan so da nhap\n");
    XuatPS(A);
    printf(" + ");
    XuatPS(B);
    PHANSO pscong=CongPS(A,B),psnhan=NhanPS(A,B);
    pscong=RutGonPS(pscong);
    psnhan=RutGonPS(psnhan);
    printf(" = ");
    if(pscong.tu==pscong.mau)
        printf("1");
    else
        XuatPS(pscong);
    printf("\nPhep nhan 2 ps:\n");
    XuatPS(A);
    printf(" x ");
    XuatPS(B);
    printf(" = ");
    if(pscong.tu==pscong.mau)
        printf("1");
    else
        XuatPS(psnhan);
    return 0;
}
