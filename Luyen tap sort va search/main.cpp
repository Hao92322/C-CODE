#include <iostream>
#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int> a ,pair<int,int> b)
{
    if(a.first == b.first)
        return a.second > b.second;
    return a.first < b.first;
}
bool Test6(vector <int> v,int k,pair<int,int> &result)
{
    for(int i=0;i<v.size();i++)
    {
            if(binary_search(v.begin(),v.end(),v[i]-k))
            {
                result.first = v[i];
                result.second = v[i]-k; // luu ket qua
                return true;
            }
    }
    return false;
}
void EnterArray(int x[],int lengtharray)
{
    for(int i=0;i<lengtharray;i++)
    {
        cin >> x[i];
    }
}
void AddToArrayC(vector<int> &v,int a[],int lengtharray)
{
    for(int i=0;i<lengtharray;i++)
    {
        if(!binary_search(v.begin(),v.end(),a[i]))
            v.push_back(a[i]);
    }
}
void FindSameElement(int a[],int b[],int m,int n,vector<int> &v)
{
    for(int i=0;i<m;i++)
    {
        if(binary_search(a,a+n,b[i]))
            v.push_back(b[i]);
    }
    v.erase(unique(v.begin(),v.end()),v.end());
}
int main()
{
    int n,m;//kich thuoc mang a va b
    cin >> n >> m;
    int a[n],b[m];
    EnterArray(a,n);
    EnterArray(b,m);
    sort(a,a+n);
    sort(b,b+n);
    vector <int> sameElement;
    FindSameElement(a,b,m,n,sameElement);
    if(sameElement.size()!=0)
    {
        cout<<"Found Same Element in two array : ";
        for(int x: sameElement)
            cout<<x<<" ";
    }
    else
        cout<<"Not Found Same Element in two array";
    /*vector<int> c;
    AddToArrayC(c,a,n);
    AddToArrayC(c,b,m);
    cout<<"Mang C:"<<endl;
    for(int x : c)
    {
        cout << x << " ";
    }
    pair<int,int> res;
    if(Test6(v,k,res) != -1) // vector v range n and difference k
        cout <<"Tim thay hieu cap so = "<<k<<" la cap "<<res.first<<" va "<<res.second;
    else
        cout << "Khong co hieu cua cap so nao = "<<k;
    while(true)
    {
        int x; cin >>x;
        auto it = lower_bound(v.begin(),v.end(),x);
           if(it == v.end())
            cout << "-1";
           else
            cout  << *it << endl;
    }
    cout<<"\nENTER X:";
    int x; cin>>x;
    int Count = upper_bound(v.begin(),v.end(),x)-v.begin();
    cout << "Co "<<Count<<" phan tu <= "<<x;
    int x; cin>>x;
    if(binary_search(v.begin(),v.end(),x))
        cout << "FOUND "<<x<<" IN VECTOR";
    else
        cout << "NOT FOUND "<<x<<" IN VECTOR";*/
    return 0;
}
