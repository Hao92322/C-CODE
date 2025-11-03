#include <iostream>

using namespace std;
using ll = long long;
ll grd(ll a,ll b)
{
    if(b==0)
        return a;
    return grd(b,a%b);
}
class Phanso{
    private:
        ll tuso;
        ll mauso;
    public:
        //contructor
        Phanso(ll tuso,ll mauso);
        friend ll grd(ll a,ll b);
        friend ostream& operator << (ostream&,Phanso);//toan tu cout
        friend istream& operator  >> (istream&,Phanso&);//toan tu cin
        void rutgon();
};
Phanso::Phanso(ll tuso,ll mauso){
    this->tuso = tuso;
    this->mauso = mauso;
}
void Phanso::rutgon(){
    int usc = grd(tuso,mauso);
    tuso = tuso/usc;
    mauso = mauso/usc;
}
istream& operator >> (istream& in,Phanso& a)
{
    in >> a.tuso >> a.mauso;
    return in;
}
ostream& operator << (ostream& out,Phanso a)
{
    out << a.tuso <<"/" <<a.mauso;
    return out;
}
int main()
{
    Phanso p(1,1);
    cin >> p;
    p.rutgon();
    cout << p;
    return 0;
}
