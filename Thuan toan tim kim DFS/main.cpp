#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//DFS : thuat toan tim kiem theo chieu sau cua do thi DEPTH FIRST SEARCH
int n,m;
vector<int> adj[1001];
bool visited[1001];
void DFSnoRecursion(int a);
bool ALLVISITED(bool visited[]);
void DFS(int u);
//INPUT : so luong dinh so luong canh
//De bai:
    //9 9 so luong dinh va canh
    //1 2
    //1 3
    //1 5
    //2 4
    //3 6
    //3 7
    //3 9
    //5 8
    //8 9
/*
2 3
2 5
3 4
4 5
6 7
6 8
9
*/
int ConnectedComponent(int i)
{
    int cnt=0;//thanh phan lien thong
    for(int i=0;i<n;i++)
    {
        if(visited[i]!=true)
        {
            DFS(i);
            cnt++;
        }
    }
    return cnt;
}
int main()
{
    cin>>n>>m;
    for(int i=0;i<m;i++)
    {
        int x,y;
        cin>>x>>y;
        //chuyen danh sach canh sang danh sach ke
        adj[x].push_back(y);
        //do thi vo huong adj[y].push_back(x);
    }
    memset(visited,false,sizeof(visited));
    cout << "THANH PHAN LIEN THONG CUA DO THI : "<<ConnectedComponent(0);
    //DFS(1);

    return 0;
}
void DFS(int u)
{
    //Danh dau u da duoc tham
    visited[u] = true;
    for(int v : adj[u])
    {
        if(!visited[v])
        {
            DFS(v);
        }
    }
}
bool ALLVISITED(bool visited[])
{
    for(int i=0;i<n;i++)
    {
        if(!visited[i])
            return false;
    }
    return true;
}
void DFSnoRecursion(int a)
{
    stack<int> S;
    S.push(a);
    while(!S.empty())
    {
         int x = S.top();
         S.pop();
         if(visited[x] !=true)
         {
             visited[x] == true;
             cout << x << " ";
             for(int i=0;i<adj[x].size();i++)
             {
                 S.push(adj[x][i]);
             }
         }
         if(ALLVISITED(visited))
                break;
    }
}
