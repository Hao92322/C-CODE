#include <iostream>
#include <algorithm>
//B1 duyet tu cuoi mang ve
//B2 tim dieu kien duyet phan tu , phan tu phai thoa hinh thai cuoi cung cua mang hoac chuoi
using namespace std;
void next(string s)
{
    int i = s.size() - 1;
    while(s[i]=='1' && i>=0)
    {
        s[i] = '0';
        i--;
    }
    if(i != -1)
        s[i] = '1';
    cout << s << "\n";
}
int n,k,a[1005];
void nextSet()
{
    int i=k;
    while(i >= 1 && a[i] == n-k+i) //duyet tu cuoi ve dau xem phan tu nao chua bang phan tu toi da tai vi tri do n-k+i thi danh dau de cong no len
    {
        i--;
    }
    if(i==0)
    {
        for(int i=1;i<=k;i++)
            cout << i << " ";
    }
    else
    {
    a[i]++;
        for(int j=i+1;j<=k;j++)
            a[j]=a[j-1]+1;
    for(int i=1;i<=k;i++)
            cout << a[i] << " ";
    cout << "\n";
    }
}
void nextpermutation()
{
    int i=n-1;
    while(i>=1 && a[i] > a[i+1])
        i--;
    if(i==0)
    {
        for(int i=1;i<=n;i++)
        {
            cout << i << " ";
        }
    }
    else
    {
        int j=n;
        while(a[i] > a[j]) j--;
        swap(a[i],a[j]);
        reverse(a+i+1,a+j);
        for(int i=1;i<=n;i++)
            cout << a[i] << " ";
    }
}
//inp: 2 AA AB BA BB 3 AAA AAB ABA ABB BAA BAB BBA BBB
void NextABstr()
{
    string s,tmp;
    for(int i=0;i<n;i++)
    {
        s.push_back('A');
        tmp.push_back('B');
    }
    cout << s<<" ";
    while(s!=tmp)
    {
        int i = s.size()-1;
        while(i>=0&&s[i]=='B')
            i--;
        s[i] = 'B';
        for(int j=i+1;j<s.size();j++)
            s[j] = 'A';
        cout << s << " ";
    }
}
int main()
{
    //Sinh xau nhi phan tiep theo
    /*int T;
    cin >> T;
    for(int i=0;i<T;i++)
    {
        string s;
        cin >> s;
        next(s);
    }*/
    //Sinh to hop tap con tiep theo
    int T;
    cin >> T;
    for(int i=0;i<T;i++)
    {
        //n = so phan tu trong tap hop tinh tu 1,k la kich thuoc tap con k <= n
        cin >> n ;
        NextABstr();
    }
    return 0;
}
