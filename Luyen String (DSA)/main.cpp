#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//string s :so sanh duoc
//char a: phai su dung strcmp();
/*1 so ham kiem tra : isdigit(char c) : kiem tra chu so
islower(char c): kiem tra in thuong
isupper (char c): kiem tra in hoa
isalpha(char c): kiem tra chu cai
int tolower(char c):Chuyen thanh chu in thuong
int toupper(char c):Chuyen thanh chu in hoa
Ham chuyen doi :
stoi : chuyen chuoi thanh so nguyen
to_string : Chuyen so thanh chuoi
khi dung mang ky tu ta phai su dung : atoi() va sprinf()
*/
void Toupper(string &s)
{
    for(int i=0;i<s.size();i++)
    {
        s[i]=toupper(s[i]);//vi ham toupper se chi tra ve so ma ASCII in hoa cua ky tu do
    }
}
int main()
{
    /*long n;
    do
    {
    cout << "Enter Number: ";
    cin>>n;
    if(n<0)
        cout << "ENTER NUMBER > 0\n";
    }
    while(n<0);
    string s;
    s=to_string(n);
    if(s.size()%2!=0)
        cout <<  s[s.size()/2];
    else
        cout<< "NOT FOUND";*/
   string s;
   getline(cin,s);
   sort(s.begin(),s.end());
   cout << s;
   /*for(int i=0;i<s.size();i++)
   {
       if(s[i]=='!' || s[i] == '.' ||s[i]=='?' ||s[i]==',')
        s[i]=' ';
   }
   stringstream ss(s); //tao 1 luong du lieu dau vao nhu cin
   string tmp;
   while(ss>>tmp)
   {
        cout << tmp << " ";
   }*/
   //Toupper(s);
   //cout <<s;
    return 0;
}
