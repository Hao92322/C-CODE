#include <iostream>
#include <math.h>
using namespace std;
void Docso(int n);
int Nhapso();
void Bangso(int k);
int main()
{
    int n,b;
    n=Nhapso();
    Docso(n);
    return 0;
}
int Nhapso()
{
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    return n;
}
void Bangso(int k)
{
    switch(k)
    {
        case 1:
            printf("Mot ");
            break;
        case 2:
            printf("Hai ");
            break;
        case 3:
            printf("Ba ");
            break;
        case 4:
            printf("Bon ");
            break;
        case 5:
            printf("Nam ");
            break;
        case 6:
            printf("Sau ");
            break;
        case 7:
            printf("Bay ");
            break;
        case 8:
            printf("Tam ");
            break;
        case 9:
            printf("Chin ");
            break;
        case 0:
            printf("Khong ");
            break;
    }
}
void Docso(int n)
{
    int stt,a=n,b;
    if(n<0)
    {
        printf("Am");
    }
    while(a>0)
    {
        b=b+n%10*10;
        a=a/10;
    }
    printf("%d",b);
}
