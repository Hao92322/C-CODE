#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*string name = "HAO";
    name.push_back('A');//Them 1 ky tu vao cuoi chuoi
    name.pop_back();
    name.erase(0,2); // s.erase(pos,len) xoa chuoi tai vi tri pos va do dai len
    //name.insert(2,"haodeptrai");
    if(name.find("SS") != string::npos) // Tim Sau con neu co tra ve chi so dau tien trong chuoi neu ko tim duoc tra ve string::npos
        cout << "FOUND\n";
    cout << name <<endl;
    //cout << name.size(); // kich thuoc cua 1 chuoi ky tu
    //cin.ignore();
    //getline(cin,name); //Lay ky tu nhap tu ban phim (Nhap chuoi co dau cach)
    cin >> name; //Nhap chuoi ko co dau cach
    // Cach duyet qua cac ky tu trong chuoi
    /*for(int i=0 ; i<name.size();i++) //duyet bang vong lap for thong thuong
    for(char x:name)// duyen bang range base for loop (for each)
    for(auto it=name.begin();i<name.end();i++)//duyet bang iterator*/
    string s;
    getline(cin,s);
    cout << "Chuoi Ban Dau: "<<s<<endl;
    for(int i = 0 ;i<s.size()/2;i++)
    {
        swap(s[i],s[s.size()-1-i]);
    }
    cout << "Chuoi Sau khi dao nguoc: "<<s;
    return 0;
}
