#include <iostream>

using namespace std;
struct Point
{
    int x=0,y=0;
};
struct Node
{
    Point data;
    Node *next;
    Node *pre;
};
struct List
{
    Node *head;
    Node *tail;
};
void Init(List &L)
{
    L.head=NULL;
    L.tail=NULL;
}
void AddHead(List &L,Point x)
{
    Node *p=new Node;
    p->data = x;
    p->next = L.head;
    p->pre = NULL;
    if(L.head==NULL)
    {
        L.head=p;
        L.tail=p;
    }
    else
    {
        L.head->pre=p;
        L.head=p;
    }
}
void AddLast(List &L,Point pt)
{
    Node *p=new Node;
    p->data = pt;
    p->next=NULL;
    p->pre=L.tail;
    if(L.tail==NULL)
    {
        L.head=p;
        L.tail=p;
    }
    else
    {
        L.tail->next = p;
        L.tail = p;
    }
}
void CountList(List L)
{
    int Count=0;
    Node *p=L.head;
    while(p!=NULL)
    {
        Count++;
        p=p->next;
    }
}
double Distance(Point p)
{
    return p.x*p.x + p.y*p.y;
}
Point FindGreatest(List L)
{
    Node *p=L.head->next;
    double Max = Distance(L.head->data);
    Point MaxP = L.head->data;
    while(p!=NULL)
    {
        if(Distance(p->data)> Max)
        {
            Max = Distance(p->data);
            MaxP=p->data;
        }
        p=p->next;
    }
    return MaxP;
}
void EnterList(List &L)
{
    int n;
    Point a[1001];
    do
    {
        cout << "Nhap so luong cua danh sach: ";
        cin >> n;
        if(n<0)
            cout << "Chi nhan so luong > 0.Nhap lai\n";
    }
    while(n<0);
    for(int i=0;i<n;i++)
    {
        cin >> a[i].x >> a[i].y;
        AddLast(L,a[i]);
    }
}
void Print(List &L)
{
    Node *p=L.head;
    while(p!=NULL)
    {
        cout <<p->data.x<< " " <<p->data.y<<"\n";
        p=p->next;
    }
}
void FindandDelX(List &L,Point pt)
{
    if(L.head==NULL)
        return;
    Node *p=L.head;
    while(p!=NULL)
    {
        if(p->data.x==pt.x && p->data.y==pt.y)
        {
           Node *temp = p;
           p->pre->next=p->next;
           p->next->pre=p->pre;
           p=p->next;
           delete temp;
        }
        else
        p=p->next;
    }
}
void tachLLLC(List L,List &LL,List &LC)
{
    if(L.head == NULL)
        return;
    Node *p=L.head;
    while(p!=NULL)
    {
        if((p->data.x + p->data.y)%2 != 0)
            AddLast(LL,p->data);
        else
            AddLast(LC,p->data);
        p=p->next;
    }
}
int CountLR(Node *l,Node *r)
{
    int Count=0;
    if(r==NULL || l==NULL)
        return 0;
    Node *temp = l;
    while(temp != NULL)
    {
        Count++;
        if(temp==r)
            break;
        temp=temp->next;
    }
    return Count;
}
void QuickSort(List &L,Node *left,Node *right)
{
    if(left==NULL || right==NULL || left==right) return;
    if (CountLR(left,right) <= 1) return;
    Node *l = left;
    Node *r = right;
    Node *mid=l;
    int i=CountLR(l,r)/2;
    while(i-- > 0 && mid !=NULL)
        mid=mid->next;
    double pivot = Distance(mid->data);
    while(l->pre!=r && l!=NULL && r !=NULL)
    {
        while(Distance(l->data) < pivot && l!=NULL)
            l=l->next;
        while(Distance(r->data) > pivot && r!=NULL)
            r=r->pre;
        if(l==NULL || r==NULL)
            break;
        if(l!=r && l->pre != r)
        {
            swap(l->data,r->data);
            l=l->next;
            r=r->pre;
        }
        else
            break;
    }
    if(left!=r && r!=NULL)
    {
        QuickSort(L,left,r);
    }
    if(l!=right && l!=NULL)
        QuickSort(L,l,right);
}
int main(){
    List L;
    Init(L);
    EnterList(L);
    QuickSort(L,L.head,L.tail);
    Print(L);
    return 0;
}
