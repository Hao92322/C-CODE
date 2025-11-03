#include <iostream>

using namespace std;
struct SinhVien
{
    string mssv;
    string hovaten;
    struct Date
    {
        int day;
        int month;
        int year;
    };Date ngaysinh;
    float tbtl=0;
    float  drl=0;
    int sotinchi=0;
};
struct DSD
{
  SinhVien s;
  int n=0;
};
void Enter(DSD &d)
{
    cout << "Nhap so luong sinh vien : ";
    cin >> d.n;
    if(d.n < 0)
    {
        cout << "Chi nhan so lon hon 0.Nhap lai\n";
        Enter(d);
    }
    for(int i=0;i<d.n;i++)
    {
    cout << "Nhap MSSV: ";
    fflush(stdin);
    getline(cin,d.s.mssv);
    cout << "Nhap Ho va Ten: ";
    getline(cin,d.s.hovaten);
    cout << "Nhap nam sinh: ";
    cin >>d.s.ngaysinh.day>>d.s.ngaysinh.month>>d.s.ngaysinh.year;
    cout << "Nhap Diem Trung Binh Tich Luy : ";
    cin >> d.s.tbtl;
    }
}
int main()
{
    DSD d;
    Enter(d);
    return 0;
}
