#include <iostream>
typedef struct Node* node;
using namespace std;
//Khai bao cau truc stack
struct Node
{
    int data;
    Node* next;
    Node* pre;
};
void InitNode(LinkedList l)
{
    l.Head=NULL;
    l.Tail=NULL;
}
struct LinkedList
{
    int n;
    Node *Head;
    Node *Tail;
};
class Stack
{
    LinkedList L;
public:
    Stack();
    friend void InitNode(LinkedList l);
    void Nhap();
    void Xuat();
    bool isfull();
    bool isempty();
    int top();
    void push(int);
    void pop();
};
int Stack::top()
{
    return L.Tail->data;
}
bool Stack::isempty()
{
    return L.Head==NULL;
}
void Stack::Nhap()
{
    do
    {
    cin >> n;
    if(n>100)
        cout << "Chi nhap n < 100.Nhap lai\n";
    }
    while(n>100);
    for(int i=0;i<n;i++)
    {
       cin >> a[i];
    }
}
Stack::Stack()
{
    InitNode(L);
}
void Stack::Xuat()
{
    for(int i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
}
void Stack::push(int k)
{
    Node *p=new Node;
    p->data=k;
    p->next=NULL;
    if(L.Head==NULL)
    {
        L.Head=p;
        L.Tail=p;
    }
}
void Stack::pop()
{
    a[n]=NULL;
    n--;
}
int main()
{
    Stack s;
    s.push(3);
    s.push(4);
    s.push(5);
    s.Xuat();
    return 0;
}
