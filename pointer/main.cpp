#include <iostream>

using namespace std;
void Add10(int *k)//toan tu tham chieu
{
    *k+=10;
}
int main()
{
    int *p;
    int n=100;
    p=&n;//gan dia chi cua bien n cho con tro p
    /*cout << p <<endl;//muon giai tham chieu phai them * vao de lay gia tri o o nho do
    cout << n <<endl;
    cout << &n <<endl;
    cout << *p<<endl;*/
    Add10(p);
    cout << n;
    //Cap phat dong vung nho bang con tro (dynamic Memory Allocation)
    return 0;
}
