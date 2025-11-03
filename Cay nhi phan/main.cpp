#include <iostream>

using namespace std;
struct Node
{
    int data;
    Node *right;
    Node *left;
};
class BinaryTree
{
    Node *root;
public:
    //constructor
    Node *GetRoot();
    BinaryTree(){root=NULL;}
    ~BinaryTree();
    void Insert(int);
    Node* Search(int);
    void Clear(Node *);
    void DuyetLNR(Node *);
    void DuyetLRN(Node *);
    void DuyetNLR(Node *);
    void DeleteNode(int);
    Node* FindParent(Node *);
};
Node* BinaryTree::GetRoot()
{
    return root;
}
int TypeofNode(Node *p)
{
    if(p->left != NULL && p->right !=NULL)
        return 2; // loai node co 2 nhanh con
    else if(p->left != NULL || p->right !=NULL)
        return 1; // loai node co 1 nhanh con
    else
        return 0; // loai la
}
Node* BinaryTree::FindParent(Node *p)
{
    if(root==NULL)
        return NULL;
    Node * temp=root;
    while(temp->left != p && temp->right != p)
    {
        if(p->data < temp->data)
            temp=temp->right;
        else
            temp=temp->left;
    }
    return temp;
}
void BinaryTree::DeleteNode(int x)
{
    if(root==NULL)
        return;
    Node *t = root;
    while(t!=NULL)
    {
        if(t->data == x)
        {
            int type=TypeofNode(t);
            Node* parentNode = FindParent(t);
            if(type==0)
            {
                if(x<parentNode->data)
                parentNode->left=NULL;
                else
                parentNode->right=NULL;
                delete t;
            }
            else if(type==1)
            {
                Node *child;
                if(t->left !=NULL)
                child= t->left;
                else
                child=t->right;
                if(x<parentNode->data)
                parentNode->left=child;
                else
                parentNode->right=child;
                delete t;

            }
            else // type==2
            {
                //chon phan tu phai cung ben trai
                Node * temp=t->left;
                while(temp->right!=NULL)
                    temp=temp->right;
                //da chon ra duoc phan tu the than
                swap(temp->data,t->data);
                DeleteNode(temp->data);
            }
        }
        else if(t->data > x)
            t=t->left;
        else
            t=t->right;
    }
}
void BinaryTree::Clear(Node *p) // Duyet Hau tu LRN(left right node)
{
    if(p==NULL)
        return;
    Clear(p->left);
    Clear(p->right);
    delete p;
}
BinaryTree::~BinaryTree()
{
    Clear(root);
}
void BinaryTree::Insert(int x)
{
    Node *p = new Node;
        p->data = x;
        p->right = NULL;
        p->left = NULL;
    if(root == NULL)
    {
        root = p;
    }
    else
    {
        Node *cur = root;
        Node* parent = NULL;
        while(cur != NULL)
        {
            parent=cur;
            if(x==cur->data)
                return; // tra ve ko lam gi het
            else if(x>cur->data)
            {
                cur=cur->right;
            }
            else
            {
                cur=cur->left;
            }
        }
    if(parent->data < x)
    parent->right = p;
    else
    parent->left = p;
    }
}
void BinaryTree::DuyetLNR(Node *p)
{
    if(p==NULL)
        return;
    DuyetLNR(p->left);
    cout << p->data <<" ";
    DuyetLNR(p->right);
}
void BinaryTree::DuyetLRN(Node *p)
{
    if(p==NULL)
        return;
    DuyetLRN(p->left);
    DuyetLRN(p->right);
    cout << p->data <<" ";
}
void BinaryTree::DuyetNLR(Node *p)
{
    if(p==NULL)
        return;
    cout << p->data <<" ";
    DuyetNLR(p->left);
    DuyetNLR(p->right);
}
//tim x xem co trong cay ko ?
Node* BinaryTree::Search(int x)
{
    if(root == NULL)
        return root;
    else
    {
        Node *temp = root;
        while(temp != NULL)
        {
            if(temp->data == x)
                return temp;
            else if(temp->data > x)
                temp=temp->left;
            else
                temp=temp->right;
        }
        return NULL;
    }
}
int n;
int main()
{
    BinaryTree B;
    cin >> n;
    int x;
    for(int i=0;i<n;i++)
    {
        cin >> x;
        B.Insert(x);
    }
    B.DeleteNode(10);
    Node* rootTemp=B.GetRoot();
    B.DuyetLRN(rootTemp);

    return 0;
}
