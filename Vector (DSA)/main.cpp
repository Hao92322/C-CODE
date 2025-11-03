#include <iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
   vector <int> v(3,100);//,{100,100,100}
   v.push_back(3);//them vao cuoi
   for(int x : v) // for each : Range base for loop C++ 11 tro len
   {
       cout <<  x << " ";
   }
   cout<< endl;
   vector <int>::iterator it = v.begin();//con tro chi vao ptu dau trong vector
    auto it2 = v.begin();// thay vi khai bao giong tren thi co the su dung auto
   cout << *it<<endl;// giai tham chieu vi day la con tro chi vao dia chi trong vector
   it+=3;
   cout <<*it<<endl;
   // duyet qua tung phan tu trong vector bang iterator
   for(it=v.begin();it!=v.end();it++)
   {
       cout<<*it<<" ";
   }
   cout <<endl;
   v.insert(v.begin()+2,5); // them phan tu o vi tri iterator
   v.erase(v.begin()+3); // Xoa pt o vi tri iterator
   v.pop_back(); // xoa pt cuoi
   for(int x : v)
   {
       cout << x << " ";
   }
    return 0;
}
