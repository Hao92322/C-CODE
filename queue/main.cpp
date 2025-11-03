#include <iostream>

using namespace std;
struct Node
{
    int data;
    Node *next;
    Node *pre;
};
//First In First Out
struct List
{
    Node * Head;
    Node * Tail;
};
//ham khoi tao gia tri cho list
void Init(List L)
{
    L.Head=NULL;
    L.Tail=NULL
}
struct Queue
{
    List l;
};
void Enqueue(Queue q,int x)
{
    Node *p = new Node;
    p->next= NULL;
    p->data=x;
    if(q.l.Head!=NULL)
    {
    q.l.Tail->next=p;
    p->pre=q.l.Tail;
    q.l.Tail=p;
    }
    else
    {
        q.l.Head=p;
        q.l.Tail=p;
    }
}
/*struct Queue
{
    int n=0;
    int a[100];
};
void Enqueue(Queue &q,int x)
{
    q.a[n]=x;
    q.n++;
}
void Dequeue(Queue &q)
{
   for(int i=1;i<n-1;i++)
   {
       q.a[i-1]=q.a[i];
   }
   n--;
}
int Front(Queue q)
{
    return q.a[0];
}
int Back(Queue q)
{
    return q.a[n-1];
}
bool Empty(Queue q)
{
    if(q.n==0)
        return true;
    return false;
}
int Size(Queue);
{
    return q.n;
}
void PrintQueue(Queue q)
{
    for(int i=0;i<Size(q);i++)
    {
        cout <<q.a[0]<< " ";
    }
}*/
int main()
{
    Queue q;
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        int x;
        cin >> x;
        Push(q,x);
    }
    return 0;
}
