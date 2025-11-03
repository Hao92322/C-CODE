#include <iostream>

using namespace std;
float Dequy(float n)
{
    if(n==1)
        return 1;
    return Dequy(n-1)+2.0/(n*(n+1));
}
int main()
{
    float n;
    printf("Nhap n:");
    scanf("%f",&n);
    printf("Tong : %f ",Dequy(n));
    return 0;
}
