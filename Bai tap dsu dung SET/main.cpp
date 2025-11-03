#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[1001],n;
    set<int> s;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
        s.insert(a[i]);
    }
    cout << s.size();
    if(s.find(2) != s.end())
    {
        cout << "FOUND\n";
    }
    else
        cout << "CAN'T FOUND";
    s.erase(3);
    for(int x : s)
    {
        cout<<x<<" ";
    }
    auto it = s.begin();
    s.erase(it);
     for(int x : s)
    {
        cout<<x<<" ";
    }
    return 0;
}
