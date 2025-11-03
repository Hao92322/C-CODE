#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Node
{
    int data;
    Node* next;
};
struct List
{
    Node *head;
    Node *tail;
};
class Stack
{
    List L;
public:
    Stack(){L.head=NULL; L.tail=NULL;}
    void Push(int x)
    {
        Node* p = new Node;
        p->data=x;
        p->next=NULL;
        if(L.head=NULL)
        {
            L.head=p;
            L.tail=p;
        }
        else
        {
            L.tail->next=p;
            L.tail=p;
        }
    }
    void Pop()
    {
        Node * p =L.head;
        while(p->next!=L.tail)
        {
            p=p->next;
        }
        L.tail = p;
        p=p->next;
        delete p;
    }
    int Top()
    {
        return L.tail->data;
    }
    bool isEmpty()
    {
        return L.head == NULL;
    }
};
//typedef struct Node* node;
void Chuyen2sang10(string so)
{
    int a=stoi(so);
}
void ChuyenDoiCoSo(int cscs,int cscd,string so)
{
    Stack s;
    string cs2;
    while(cscs!=0)
    {
        s.Push(cscs%2);
        cscs=cscs/2;
    }
    if(cscs==2 && cscd==10)
    {
        Chuyen2sang10(so);
    }
}
void NhapCoSo(int &coso)
{
     do
    {
    cin >> coso;
    if(coso != 2 && coso != 8 && coso !=10 && coso != 16)
        cout << "Chi nhan co so 2,8,10,16.Nhap lai\n";
    }
     while(coso != 2 && coso != 8 && coso !=10 && coso != 16);
}
int main()
{

    int cosocs,cosocd;
    string so;
    cout << "Nhap Co So Co So: ";
    NhapCoSo(cosocs);
    cout << "Nhap so cua Co So "<<cosocs<<" : ";
    cin >> so;
    cout << stoi(so);
    cout << "Nhap Co So muon chuyen doi sang: ";
    NhapCoSo(cosocd);
    return 0;
}
