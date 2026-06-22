#include<iostream>
using namespace std;

struct node {
    int data;
    node * left;
    node * right;
};

node * create(int x)
{
    node * newnode = new node;

    newnode->data = x;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}
node * insert(node * root, int value)
{
    if(root==NULL)
    {
       return create(value);
    }
    if (value<root->data)
    {
        root->left = insert(root->left,value);
    }
    else 
    {
        root->right = insert(root->right, value);
    }
    return root;
}

node * findMin(node * root)
{
    while(root && root->left!=NULL)
    {
        root  = root->left;
       
    }
     return root;
}

node * DeleteNode(node * root, int value)
{
    if (root == NULL)
    {
        return root;
    }
    if (value<root->data)
    {
        root->left = DeleteNode(root->left,value);
    }
    else if(value>root->data)
    {
        root->right = DeleteNode(root->right,value);
    }

    else 
    {
        if (root->left==NULL  && root->right==NULL)
        {
            delete root;
            return NULL;
        }
        else if(root->left == NULL)
        {
            node * temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL)
        {
            node * temp = root->left;
            delete root;
            return temp;
        }

        node * temp = findMin(root->right);
        root->data = temp->data;
        root->right = DeleteNode(root->right,temp->data);
    }

    return root;
}

void inOrder(node* root) {
    if (root == nullptr) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}
void preOrder(node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}
void postOrder(node* root) {
    if (root == nullptr) return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

int main()
{
    node * root = NULL;
    root = create(2);
    root = create(45);
    root = insert(root,3);
    root = insert(root,56);
    root = insert(root,5);
    root = insert(root,88);
    root = insert(root,99);
    inOrder(root);
    cout<<endl;
    preOrder(root);
    cout<<endl;
    postOrder(root);
    cout<<endl;
    DeleteNode(root,5);
    inOrder(root);
}
