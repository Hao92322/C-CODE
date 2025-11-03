#include <bits/stdc++.h>

using namespace std;
void checkphuam(string w,string &phuam)
{
    phuam = w.substr(0,3);
    vector<string> phuamkep = {"ch","tr","ph","ng","gh","kh","nh","th","gi","qu"};
    vector<string> phuamdon = {"b","c","d","đ","g","h","k","l","m","n","q","r","s","t","v","x"};
    if(phuam != "ngh")
    {
        phuam.pop_back();
        if(find(phuamkep.begin(),phuamkep.end(),phuam) == phuamkep.end())
        {
            phuam.pop_back();
            if(find(phuamdon.begin(),phuamdon.end(),phuam) == phuamdon.end())
                phuam.pop_back();
        }
    }
}
void checkamcuoi(string w,string &amcuoi)
{
    amcuoi = w.substr(w.size()-2,w.size()-1);
    string amcuoi1c={"nmptc"};
    vector<string> amcuoi2c={"ng","nh","ch"};
    if(find(amcuoi2c.begin(),amcuoi2c.end(),amcuoi) != amcuoi2c.end())
        return;
    amcuoi = w[w.size()-1];
    if(amcuoi1c.find(amcuoi) != string::npos)
        return;
    amcuoi.pop_back();
}
bool hopLeAmChinh(string s) {
    vector<string> hopLe = {"a","e","i","o","u","ư","ia","ie","ua","uo","ua","ai","ao","au","ay","oi","ui","uoi","ieng"};
    return find(hopLe.begin(), hopLe.end(), s) != hopLe.end();
}
bool LoiChinhTa(string w)
{
    string amdau;
    //Lay phu am
    checkphuam(w,amdau);
    string nguyenam;
    string amcuoi;
    //lay am cuoi
    checkamcuoi(w,amcuoi);
    //lay nguyen am
    //substr(vitribatdau,dodaichuoicanlay)
    nguyenam = w.substr(amdau.size(),w.size() - amdau.size() - amcuoi.size());
    //kiem tra chinh ta
    vector<string> nguyenamkotheongh = {"u","o","a"};
    vector<string> nguyenamkotheong = {"e","i"};
    string db=nguyenam.substr(0,1);
    if(amdau == "ng")
    {
        if(find(nguyenamkotheong.begin(),nguyenamkotheong.end(),db) != nguyenamkotheong.end())
            return false;
    }
    if(amdau == "ngh" || amdau == "gh")
    {
        if(find(nguyenamkotheongh.begin(),nguyenamkotheongh.end(),db) != nguyenamkotheongh.end())
            return false;
    }
    if(hopLeAmChinh(nguyenam))
    {
            return true;
    }
        return false;
}
int main()
{
    string word;
    cin >> word;
    if(LoiChinhTa(word))
        cout << "Dung chinh ta\n";
    else
        cout << "Sai chinh ta\n";
    return 0;
}
