#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector <int> v;
    for(int i=0;i<n;i++)
    {
        int x,y;
        cin >> x;
        if(x == 1)
        {
            cin >> y;
            v.push_back(y);
        }
        else if(x == 2)
        {
            if(!v.empty())
            v.pop_back();
        }
        else
        {
            cout << "Chi nhap 1 va 2"<<endl;
            i=i-1;
        }
    }
    if(!v.empty())
    {
        for(int x : v)
        {
            cout << x << " ";
        }
    }
    else
        cout << "EMPTY";
    return 0;
}
