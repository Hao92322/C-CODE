#include <iostream>

using namespace std
/*
1 2 3
3 4 5
6 7 8

(i-1)(j-1) (i-1)(j) (i-1)(j+1)
(i)(j-1)    (i)(j)   (i)(j+1)
(i+1)(j-1)  (i+1)(j)  (i+1)(j+1)
De xet cac o xung quanh cua ij ta chi can luu 2 mang gia tri cua he so cac o xung quanh
*/
int dx[9]={-1,-1,-1,0,0,1,1,1};
int dy[9]={-1,0,1,-1,1,-1,0,1};
int main()
{
    int a[100][100];
    int n cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin >> a[i][j];
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
           bool check = true;//bien kiem tra dieu kien
           for(int z=0;z<8;z++)
           {
               int i1=i+dx[z],j1=j+dy[z];
               if(i!=0 && i!=n-1 && j!=0 && j!=n-1)
                    if(a[i1][j1]>a[i][j])
               {
                    check=false;
                    break;
               }
           }
        }
    }
    return 0;
}
