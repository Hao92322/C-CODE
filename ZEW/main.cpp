#include <iostream>

using namespace std;

int main()
{
    int a ;
    int c = 2 ;
    int b ;
    printf("Nhap Chieu Dai Va Chieu Rong cua hinh chu nhat : ");
    scanf("%d%d",&a ,&b);
    int chuvi = (a + b)*c ;
    int dientich = a * b ;
    printf("\nChu Vi Hinh Chu Nhat cua ban la : %d",chuvi );
    printf("\nDien tich Hinh Chu Nhat cua ban la : %d",dientich );
    return 0;
}
