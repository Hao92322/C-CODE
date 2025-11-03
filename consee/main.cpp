
#include <bits/stdc++.h>
#include <math.h>
using namespace std;

int main()
{
    int a,b;
    char pt;
    printf("Nhap so thu nhat : ");
    scanf("%d",&a);
    printf("Nhap so thu 2 : ");
    scanf("%d",&b);
    printf("Nhap phep tinh ban muon (+,-,*,/): ");
    pt = getchar();
    switch(pt)
    {
    case '+':
        printf("%d + %d = %d",a,b,a+b);
        break;
    case '-':
        printf("%d - %d = %d",a,b,a-b);
        break;
    case '*':
        printf("%d * %d = %d",a,b,a*b);
        break;
    case '/':
        if(b==0)
            {printf("Ko the chia duoc cho 0");
            }
        else
        {
             printf("%d / %d = %.2f",a,b,(float)a/b);
        }
        break;
    default:
        printf("Phep tinh ko hop le");
    }
    return 0;
}
