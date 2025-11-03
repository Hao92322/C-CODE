#include <iostream>

using namespace std;

int main()
{   float F;
    float a = (float)5/9;
    int b = 32;
    printf("Nhap so F = ");
    scanf("%f", &F);
    printf("So F ban nhap la %.2f doi ra bang = %.2f so C",F ,a * F - a * b);
    return 0;
}
