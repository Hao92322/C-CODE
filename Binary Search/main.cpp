#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    sort(a,a+n);
    int x; cin >>x;
    if(binary_search(a,a+n,x)) // O(logN)
        cout << "FOUND\n";
    else
        cout << "NOT-FOUND\n";
    return 0;
}
