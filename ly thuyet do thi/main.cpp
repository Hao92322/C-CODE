#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//Don do thi vo huong
//Da do thi vo huong
//Gia do thi
//Don do thi co huong
//Da do thi co huong
//Dinh ke va canh lien thuoc
//Bac cua dinh (vo huong)
//Ban bac ra va vao cua dinh (co huong)
//Duong di
//Chu trinh
//Lien Thong,thanh phan lien thong
//Lien thong manh ,yeu(do thi co huong)

//cach bieu dien do thi tren may tinh
//ma tran ke
//danh sach canh
//danh sach ke
int n,m;
int a[1001][1001];
vector<int> adj[1001];
//adj[i] : luu danh sach ke cua dinh i
vector<pair<int,int>> edge;
int main()
{
    //chuyen danh sach canh qua ma tran ke
    //de bai:dong dau chua 2 so la n,m n la so dinh m la so canh(1<n<1000 1<=m<=n*(n-1)/2)
    //M dong tiep theo moi dong la 2 so u,v bieu dien canh u,v cua do thi (1<=u,v<=n).Cac canh duoc liet ke theo thu tu tang dan cua cac dinh dau
    /*cin>>n>>m;
    for(int i=0;i<m;i++)
    {
        int x,y;
        cin >> x >> y;
        a[x][y]=a[y][x]=1;
    }
    cout << "Ma tran ke tuong ung" << endl;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }*/
    //danh sach ke
    /*cin>>n>>m;
    for(int i=0;i<m;i++)
    {
        int x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    cout << "Danh sach ke tuong ung";
    for(int i=1;i<=n;i++)
    {
        cout << i <<" : ";
        for(int x : adj[i])
        {
            cout << x << " ";
        }
        cout<<endl;
    }*/
    //ma tran ke sang danh sach canh
    /*cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin >>a[i][j];
        }
    }
      for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(a[i][j] == 1 && i < j)
            {
              edge.push_back({i,j});
            }
        }
    }
    cout<< "Danh sach canh tuong ung" << endl
    for(auto it : edge)
    {
        cout << it.first << " " << it.second << endl;
    }*/
    //ma tran ke sang danh sach ke
    zcin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin >>a[i][j];
        }
    }
      for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(a[i][j] == 1)
            {
              adj[i].push_back(j);
            }
        }
    }
    cout<< "Danh sach canh tuong ung" << endl;
   for(int i=1;i<=n;i++)
   {
       cout<<i<<" : ";
       for(int x : adj[i])
       {
           cout<<x<<" ";
       }
       cout<<endl;
   }
   //chuyen danh sach ke sang ma tran ke
   /*cout << "So Dinh:";
   cin >> n;
   cin.ignore();
   for(int i=0;i<n;i++)
   {
       string s ,num;
       getline(cin,s);
        stringstream ss(s);
        while(ss >> num)
        {
            a[i][stoi(num)] = 1;
        }
   }
   cout<<"ma tran tuong ung"<<endl;
   for(int i=0;i<n;i++)
   {
       for(int j=0;j<n;j++)
       {
            cout << a[i][j]<<" ";
       }
       cout<<endl;
   }*/
    return 0;
}
