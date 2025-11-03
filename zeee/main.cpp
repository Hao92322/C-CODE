#include <iostream>

using namespace std;

int main()
{   int a ;
    printf("Nhap so nguyen a : ");
    scanf ("%d", &a) ;
    for(a = 1; a <= 9;);
    int b = a + 11*a + 111*a;
    int c = 11*a;
    int d = 111*a;
    printf("%d + %d + %d = %d ",a , c , d , b );
    return 0;
}
