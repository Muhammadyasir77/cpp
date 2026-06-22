// #include<iostream>
// using namespace std;            // stack using arrays

// #define size 50
 
// int stack[size];
// int top= -1;

// void push(int value)
// {
//     if (top==size-1)
//     {
//         cout<<"stack is full!"<<endl;
        
//     }
//     else
//     {
//         top++;
//         stack[top] = value;
//         cout<<value<<" is pushed to stack!"<<endl;
//     }
// }
// void pop()
// {
//     if(top==-1)
//     {
//         cout<<"stack is empty! nothing to delete"<<endl;
//         return;
//     }

//     else
//     {
//         cout<<stack[top]<<" is popped from the stack!"<<endl;
//         top--;
//     }
// }
// void peek()
// {
//     if (top==-1)
//     {
//         cout<<"stack is empty!"<<endl;
//     }
//     else
//     {
//         cout<<"top element is : "<<stack[top]<<endl;
//     }
// }
// void display()
// {
//         cout<<"stack elements are: ";
//         for(int i=top; i>=0; i--)
//         {
//             cout<<stack[i]<<" ";
//         }
//         cout<<endl;   
// }

// int main()
// {
//    push(5);
//    push(7);
//    push(9);
//    push(434);
//    display();
//    pop();
//    display();
//    peek();
// }


#include <iostream>
using namespace std;     // stack using LINKED list

struct node
{
    int data;
    node * next;
};

node * top = NULL;

void push(int value)
{
        node * newnode = new node;
        newnode->data = value;
        newnode->next = top;
        top = newnode;
    cout<<value<<" is pushed into stack\n";
}
void pop()
{
    if(top==NULL)
    {
        cout<<"stack is empty"<<endl;
        return;
    }
    else
    {
        node * temp = top;
        cout<<temp->data<<" is popped from the stack\n";
        top = top->next;
        delete temp;
    }
}
void display()
{
    if(top==NULL)
    {
        cout<<"stack is empty!"<<endl;
    }
    node * temp = top;
    cout<<"stack elements are: ";
    while (temp->next != NULL)
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
void peek()
{
    if (top == NULL)
    {
        cout<<"stack is empty\n";
    }
    else
    {
        cout<<"top element is : "<<top->data<<endl;
    }
}
int main()
{
    push(34);
    push(42);
    push(22);
    push(88);
    push(55);
    push(99);
    display();
    pop();
    pop();
    display();
    peek();
    display();
}