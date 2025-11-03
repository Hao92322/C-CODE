#include <iostream>

using namespace std;

int main()
{
    int n;
    cout << "Nhap so luong:";
    cin >> n ;
    int p1=0,p2=n;
    for(int i=0;i<n;i++)
    {
         if(i>2)
        {
            p1++;
            p2--;
        }
        for(int j=0;j<n;j++)
        {
            if(i<2)
            {
                if((i+j)%2 != 0)
                    cout << "*";
                else
                    cout << " ";
            }
            else
            {
                if(j==p1 || j==p2-1)
                    cout << "*";
                else
                    cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}
