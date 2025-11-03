#include <iostream>

using namespace std;
struct Node
{
    int data;
    Node *next;
};
void Init(Node *&F)
{
    F=NULL;
}
void InsertFirst(Node *&F,int x)
{
    Node *p = new Node;
    p->data=x;
    p->next=F;
    F=p;
}
void ProcessList(Node *F)
{
    Node *temp=F;
    while(temp!=NULL)
    {
        cout<<temp->data<<"--->";
        temp=temp->next;
    }
    cout << "NULL";
}
void InsertLast(Node *&F,int x)
{
    Node *p = new Node;// tao node moi
    p->data = x;
    p->next = NULL;
    if(F==NULL)
        F=p;
    else
    {
        Node *temp =F;
        while(temp->next!=NULL)
        {
        temp=temp->next;
        }
        temp->next = p;
    }
}
void InsertAfterNode(Node *&F,int x,int indexNode)
{
    Node *p = new Node;
    p->data=x;
    Node *temp = F;
    if(F==NULL)
        F=p;
    else
    {
    while(indexNode!=0)
    {
        temp=temp->next;
        indexNode--;
    }
    p->next=temp;
    }
}
void SortList(Node *F)
{
    Node *p=F;

    if(p==NULL || p->next==NULL)
        return;
    while(p!=NULL)
    {
        Node *p2=p->next;
        while(p2!=NULL)
        {
            if(p->data > p2->data)
                swap(p->data,p2->data);
                p2=p2->next;
        }
        p=p->next;

    }
}
int main()
{
    Node *First;
    Init(First);
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        int x ;cin>>x;
        InsertLast(First,x);
    }
    SortList(First);
    ProcessList(First);
    return 0;
}
