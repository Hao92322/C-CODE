#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//insert O(logn) : them phan tu n la so pt hien tai trong set
int main()
{
    set <int> se;
    se.insert(2); //{2}
    se.insert(1); //{1,2}
    se.insert(4); //{1,2,4}
    se.insert(2); //{1,2,4}
    return 0;
}
