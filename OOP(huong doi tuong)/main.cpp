#include <iostream>

using namespace std;
//class : dinh nghia 1 class (mac dinh la private hay la rieng tu) giong struct kieu du lieu tu dinh nghia
//object : khai bao 1 object
//contructor : ham khoi tao ham se tu dong goi khi 1 object duoc khoi tao
class Human
{
    public://Ben ngoai co the truy cap
        string full_name;//property : thuoc tinh
        Human()// Dinh nghia lai ham khoi tao khi goi new Human ko truyen tham so j se goi ham nay
        {
        }
        Human(string fn,bool z = true)//khi truyen tham so se goi ham nay luu y : co the gan tham so ngay trong khai bao tham so
            : full_name(fn),Zin(z) // Co the su dung cach nay danh sach khoi tao(initializer list)
        {
            //thay vi khai bao kieu nay
            full_name = fn;
            Zin = z;
        }
        void play_game(string game)//method :phuong thuc (function)
        {
            cout << game;
        }
    private://Ben ngoai khong the truy cap
        bool Zin;
};
int main()
{
    Human hao; // Cap phat tinh
    Human *bo = new Human; //new cap phat 1 doi tuong
    bo->full_name = "GIA AN";
    string game="ROBLOX";
    bo->play_game(game);
    //sau khi dinh nghia lai ham khoi tao co the lam nhu nay cho gon
    Human *tuan = new Human("Tuan");//Khong truyen tham so z thi mac dinh la true (default parameter)
    Human *lan = new Human("Lan",false);
    //khong the sua doi bo->Zin = true;
    return 0;
}
