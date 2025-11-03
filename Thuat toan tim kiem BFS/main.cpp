#include <iostream>
#include<bits/stdc++.h>
using namespace std;
//BFS thuat toan tim kiem theo chieu rong

/*10 11
1 2
1 3
1 5
1 10
2 4
3 6
3 7
3 9
5 8
6 7
8 9*/
int n,m; //so luong dinh va canh
vector <int> adj[1001];
bool visited[1001];
void inp(int &n,int &m)
{
    cin >> n >> m;
    for(int i=0;i<m;i++)
    {
        int x,y ;
        cin >> x >> y;
        adj[x].push_back(y);//danh sach ke
        adj[y].push_back(x);
    }
    memset(visited,false,sizeof(visited));
}
void BFS(int u)
{
    queue<int> q;
    q.push(u);
    visited[u]=true;
    while(!q.empty())
    {
        int v = q.front(); //Lay diem o dau hang doi ra
        q.pop();
        cout <<v <<" ";
        for(int x : adj[v])
        {
            if(!visited[x])
            {
                q.push(x);
                visited[x] = true;
            }
        }
    }
}
int main()
{
    inp(n,m);
    BFS(1);
    return 0;
}
