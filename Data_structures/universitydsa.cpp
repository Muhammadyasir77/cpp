// #include<iostream>
// using namespace std;

// int stack[5];
// int top = -1;

// void push(int x)
// {
//     if(top==4)
//     {
//         cout<<"stack is full\n";
//     }
//     else
//     {
//         top++;
//         stack[top] = x;
//         cout<<x<<" is pushed into stack\n";
//     }
// }
// void pop()
// {
//     if(top==-1)
//     {
//         cout<<"stack is empty\n";
//     }
//     else
//     {
//         cout<<stack[top--]<<" popped from stack\n";
//     }
// }
// void display()
// {
//     if(top>=0)
//     {
//         cout<<"stacks element are: "<<endl;
//         for(int i=top; i>=0; i--)
//         {
//             cout<<stack[i]<<endl;
//         }
//     }
// }
// int main()
// {  
//    int a,count=0;

//    while(count<=5)
//   {
//     cout<<"enter value to insert to stack: ";
//     cin>>a;
//     push(a);
//     count++;
//   }
//   pop();
//   display();

// }

// #include <iostream>
// using namespace std;                  // lab task linked list implementation insertion and deletion

// struct node
// {
//     int data;
//     node * prev;
//     node * next;
// };

// node * head = 0;
// node * temp = 0;


// void adding_nodes()
// {
//     int choice = 1;
//     while (choice)
//     {
//         node * newnode = new node;
        
//         cout<<"enter data to add: ";
//         cin>>newnode->data;
//         newnode->prev = 0;
//         newnode->next = 0;

//         if ( head == 0)
//         {
//             head = temp = newnode ;
            
//         }
//         else
//         {
//             newnode->prev = temp;
//             newnode->next = NULL;
//             temp->next = newnode;
//             temp = newnode;
//         }
//         cout<<"Do you want to continue (0 or 1): ";
//         cin>>choice;
//     }
// }

// void display()
// {
//     node * temp = head;
//     while (temp!= NULL)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<endl;
// }


// int main()
// {
//     adding_nodes();
//     display();
// }


#include <iostream>
using namespace std;

struct node
{
    int data;
    node *left;
    node *right;

    node(int value)
    {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

node* createbinaryTree()                    
{
    int value;
    cout << "enter the node value (-1 to exit)" << endl;
    cin >> value;

    if (value == -1)
    {
        return nullptr;
    }

    node* newnode = new node(value);

    cout << "enter the left node of " << value << endl;
    newnode->left = createbinaryTree();

    cout << "enter the right node of " << value << endl;
    newnode->right = createbinaryTree();

    return newnode;
}

void preorderPrint(node* root)
{
    if (root == nullptr)
    {
        return;
    }

    cout << root->data << " ";
    preorderPrint(root->left);
    preorderPrint(root->right);
}

void inorderPrint(node* root)
{
    if (root == nullptr)
    {
        return;
    }

    inorderPrint(root->left);
    cout << root->data << " ";
    inorderPrint(root->right);
}

void postorderPrint(node* root)
{
    if (root == nullptr)
    {
        return;
    }

    postorderPrint(root->left);
    postorderPrint(root->right);
    cout << root->data << " ";
}

int main(int argc, char const* argv[])
{
    node* root = createbinaryTree();  // Create the tree by user input

    if (root == nullptr)  // If no tree is created, exit the program
    {
        cout << "Tree creation failed. Exiting..." << endl;
        return 0;
    }

    cout << "Pre-Order Print: ";
    preorderPrint(root);
    cout << "\nIn-Order Print: ";
    inorderPrint(root);
    cout << "\nPost-Order Print: ";
    postorderPrint(root);
    cout << endl;

    return 0;
}
