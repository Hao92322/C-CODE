#include <iostream>
#include <sstream>
#include <vector>
using namespace std;
struct Terms
{
    int m=0;
    int coeff=0; // He so
    vector<char> Variables;  //bien so
    vector <int> Exponents; //he so mu
};
struct polynomial
{
    int n=0; //so hang tu
    vector <Terms> terms;
    vector <char> Operator;       //toan tu
    int ConstantTerm = 0; //hang so
};
void EnterPolynomial(polynomial &poly)
{
    cout << "Nhap so luong hang tu : ";
    cin >> poly.n;
    poly.terms.resize(poly.n);
    for(int i=0;i<poly.n;i++)
    {
        cout <<"Nhap he so hang tu: ";
        cin >> poly.terms[i].coeff;
        cout << "Nhap so luong bien cua hang tu: ";
        cin >> poly.terms[i].m;
        for(int j=0;j<poly.terms[i].m;j++)
        {
            cout << "Nhap bien so :";
            char c;
            cin >> c;
            poly.terms[i].Variables.push_back(c);
            cout << "Nhap he so mu :";
            int ex;
            cin >> ex;
            poly.terms[i].Exponents.push_back(ex);
        }
        if(poly.terms[i].m == 0)
        {
             poly.ConstantTerm += poly.terms[i].coeff;
             poly.terms[i].coeff = 0 ;
        }
        if(i>0)
        {
            cout << "Nhap toan tu cho 2 hang tu: ";
            char ope;
            cin >> ope;
            poly.Operator.push_back(ope);
        }
    }
}
void PrintPolynomial(polynomial p)
{
    for(int i=0;i<p.n;i++)
    {
        if(i > 0)
            cout <<" "<< p.Operator[i-1]<<" ";
        if(p.terms[i].coeff !=0)
        cout << p.terms[i].coeff;
        for(int j=0;j<p.terms[i].m;j++)
        {
            cout << p.terms[i].Variables[j];
            if(p.terms[i].Exponents[j] > 1)
            {
                cout <<"^"<< p.terms[i].Exponents[j];
            }
        }
    }
        if(p.ConstantTerm !=0)
            cout << p.ConstantTerm;
}
void SortPolinomial(polynomial k)
{

}
polynomial Sumpolynomial(polynomial a,polynomial b)
{
    polynomial sum;
    sum.ConstantTerm = a.ConstantTerm + b.ConstantTerm;
    int i=0,j=0;
    for(;i<a.n;i++)
    {
        for(;j<b.n;j++)
        {
            if(a.terms[i].m == b.terms[j].m)
            {
                bool cansum=false;
                for(int z=0;z<a.terms[i].m;z++)
                {
                    if(a.terms[i].Variables[z]==b.terms[j].Variables[z] && a.terms[i].Exponents[z]==b.terms[j].Exponents[z])
                        cansum = true;
                }
                if(cansum)
                    sum.terms[i].coeff = a.terms[i].coeff + b.terms[i].coeff;
                else
                {
                    sum.terms.push_back(a.terms[i]);
                    sum.terms.push_back(b.terms[i]);
                }

            }
        }
    }
}
/*string s;
    cout << "Nhap da thuc cua ban: ";
    getline(cin,s);
    stringstream ss(s);
    string temp;
    int n=0;
    while(ss>>temp)
    {
        if(temp != "+" && temp!="-" && temp !="*" && temp != "/")
        poly.Terms[i] = temp;
        else
        poly.Operator[i] = temp;
        n++;
    }*/
int main()
{
    polynomial a;
    EnterPolynomial(a);
    PrintPolynomial(a);
    return 0;
}
