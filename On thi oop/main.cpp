#include <iostream>
#include <math.h>
#include <string>
using namespace std;
class HoaDonBH
{
    string MaHoaDon;
    string Tennguoimua;
    struct Date
    {
        unsigned day;
        unsigned month;
        unsigned year;
    }; Date Ngaylaphoadon;
    int sodonhang;
    struct Loaidonhang
    {
        char LoaiHang;//Y = noi dia va N = nhap khau
        double money;
        int soluong;
    };
    Loaidonhang *Danhsachdonhang;
public:
    //CONSTRUCTOR
    HoaDonBH();
    //Destructor
    ~HoaDonBH();
    //Nhap
    void Enter();
};
HoaDonBH::HoaDonBH(){
    MaHoaDon = "";
    Tennguoimua = "";
    Ngaylaphoadon.day = 0;
    Ngaylaphoadon.month = 0;
    Ngaylaphoadon.year = 0;
    sodonhang = 0;
    Danhsachdonhang = new Loaidonhang[sodonhang];
}
HoaDonBH::~HoaDonBH()
{
   delete[] Danhsachdonhang;
}
void HoaDonBH::Enter()
{
    cout << "Nhap vao Ma Hoa Don: ";
    getline(cin,MaHoaDon);
    cout << "Nhap vao Ten nguoi mua: ";
    getline(cin,Tennguoimua);
    cout << "Nhap lan luot ngay/thang/nam: ";
    cin >> Ngaylaphoadon.day>>Ngaylaphoadon.month>>Ngaylaphoadon.year;
}
int main()
{
    HoaDonBH a;
    a.Enter();
    return 0;
}
