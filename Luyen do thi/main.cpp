#include <iostream>
#include <vector>
#include <cstring>
#include <queue>
using namespace std;
const maxn = 10001
int n;
int m;
int pre[maxn];
int a[10000][10000];
vector<pair<int,int>> adj(10000); //danh sach canh
vector<vector<pair<int,int>>> adjlist(10000);
bool visited[1001];
using ll = long long;
void DFS(int u)
{
    visited[u] = true;
    cout <<u<<" ";
    for(int i=0;i<adjlist[u].size();i++)
    {
        if(!visited[adjlist[u][i].first])
            DFS(adjlist[u][i].first);
    }
}
void Dijsktra(int u,int t)
{
    vector<int> d(n+1,INT_MAX);
    d[u] = 0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> Q;
    //LUU Khoang cach tu v den dinh nguon {kc,dinh}
    //them khoang cach tu u den u
    Q.push({0,u});
    //khi nao Tap Q rong thi xong thuat toan
    while(!Q.empty())
    {
        pair<int,int> top=Q.top();
        Q.pop();
        int kc=top.first;//lay khoang cach
        int dinh=top.second;//lay dinh
        visited[dinh] = true;
        if(kc > d[dinh])
            continue;
        //RELAXTATION
        for(auto it : adjlist[dinh])
        {
            int v=it.first;
            if(!visited[v])
            {
                int w=it.second;
                if(d[v] > d[dinh] + w)
                d[v]=d[dinh] + w;
                Q.push({d[v],v});
                pre[v]=dinh;
            }

        }
    }
    vector<int> path;
    while(t!=u)
    {
        path.push_back(t);
        t=pre[t]
    }

}
void BFS(int u)
{
    queue<int> q; // hang doi
    visited[u] = true;
    q.push(u);
    while(!q.empty())
    {
        cout << q.front() << " ";
        int x = q.front();
        q.pop();
        for(int i=0;i<adjlist[x].size();i++)
        {
        if(!visited[adjlist[x][i].first])
        {
            visited[x]=true;
            q.push(adjlist[x][i].first);
        }
        }
    }
}
int main()
{
   //Nhap ma tran ke
   //Chuyen ma tran ke sang danh sach canh
   /*cout << "Nhap so dinh: ";
   cin >> n ;
   for(int i=1;i<=n;i++)
   {
       for(int j=1;j<=n;j++)
       {
        cin >>a[i][j];
       }
   }*/
   /*for(int i=1;i<=n;i++)
   {
       for(int j=1;j<=n;j++)
       {
           if(a[i][j]==1)
           adj.push_back({i,j});
       }
   }
   for(auto x : adj)
   {
       cout << x.first << " "<<x.second<<"\n";
   }*/
   //Chuyen ma tran ke sang danh sach ke
   /*cout << "Nhap so dinh: ";
   cin >> n ;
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
        adjlist[i].push_back(j);
       }
   }
  for(int i=1;i<=n;i++)
  {
      cout << i<<" :";
      for(auto x:adjlist[i])
        cout << x <<" ";
      cout << "\n";
  }*/
  //chuyen danh sach canh sang ma tran ke
  /*int m;
  cin >> n >> m;
  for(int i=1;i<=m;i++)
  {
      int x,y;
      cin >> x >> y;
      a[x][y]=1;
  }
  cout << "Ma tran ke tuong ung";
  for(int i=1;i<=n;i++)
  {
      for(int j=1;j<=n;j++)
        cout <<a[i][j]<<" ";
      cout << "\n";
  }*/
  //chuyen danh sach canh sang danh sach ke
    cin >> n >> m;
  for(int i=0;i<m;i++)
  {
      int x,y,w;
      cin >> x >> y>>w;
      adjlist[x].push_back({y,w});
      adjlist[y].push_back({x,w});
  }
  memset(visited,false,sizeof visited);
  int u; cin >> u;
  Dijsktra(u);
    return 0;
}
