#include <bits/stdc++.h>
#include <math.h>
#include <stdio.h>
#include <conio.h>
using namespace std;
int main()
{
    int num1,num2;
    char pt;
    printf("BAI THUC HANH SO 3 - Bai tap 4 Trang 2: \n");
    printf("chon phep tinh(+,-,*,/):");
    pt = getchar();
    printf("nhap so thu nhat:");
    scanf("%d",&num1);
    printf("nhap so thu hai:");
    scanf("%d",&num2);
    switch(pt)
    {   case '+':
            printf("%d + %d = %d",num1,num2,num1+num2);
            break;
        case '-':
            printf("%d - %d = %d",num1,num2,num1-num2);
            break;
        case '*':
            printf("%d * %d = %d",num1,num2,num1*num2);
            break;
        case '/':
            if(num2 ==0)
            {   printf("loi:khong the chia cho 0.");
            }
            else
            {   printf("%d / %d = %f",num1,num2,(float)num1/num2);
            }
            break;
        default:
            printf("phep tinh KHONG hop le.");
    }
    return 0;
}
