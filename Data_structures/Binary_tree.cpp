#include<iostream>
using namespace std;             // creation of binary TREE and TRaversal of binary TRee

struct node 
{
    int data;
    node * left, * right;
};

node * root = NULL;
node * create ()
{
    int x;
    cout<<"enter data for the node(-1 for no node): ";
    cin>>x;
    
    if(x==-1)
    {
        return 0;
    }

    node * newnode = new node;
    newnode->data = x;

    cout<<"enter data for the left child of node "<<x<<endl;
    newnode->left = create();

    cout<<"enter data for the right child of node "<<x<<endl;
    newnode->right = create();

    return newnode;
}
void preOrder(node * root)
{
    if (root == 0)
    {
        return;
    }
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
void inOrder(node * root)
{
    if (root == 0)
    {
        return;
    }
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}
void postOrder(node * root)
{
    if(root == NULL)
    {
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}
int main()
{
    node * root ;
    root = 0;

    root = create();
    cout<<"preOrder traversal!"<<endl;
    preOrder(root);
    cout<<endl;
    cout<<"InOrder traversal: "<<endl;
    inOrder(root);
    cout<<endl;
    cout<<"PostOrder traversal: "<<endl;
    postOrder(root);
    cout<<endl;
    
}

