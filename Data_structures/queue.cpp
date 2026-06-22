// #include<iostream>
// using namespace std;               // Queue using array

// #define size 50
// int front = -1, rear = -1;
// int queue[size];

// void push(int value)
// {
//     if(front==-1)
//     {
//         front = 0;
//     }
//     rear++;
//     queue[rear] = value;
// }
// void display()
// {
//     cout<<"queue elements are: ";
//     for(int i=front; i<=rear; i++)
//     {
//         cout<<queue[i]<<" ";
//     }
//     cout<<endl;
// }
// void pop()
// {
//     if(front==-1)
//     {
//         cout<<"queue is empty nothing to delete\n";
//         return;
//     }
//     else
//     {
//         cout<<queue[front]<<" is popped from the queue\n";
//         front++;
//     }
// }
// void peek()
// {
//     if(front==-1)
//     {
//         cout<<"queue is empty nothing to delete\n";
//         return;
//     }
//     else
//     {
//         cout<<"front element of queue is : "<<queue[front]<<endl;
//     }
// }
// int main()
// {
//     push(34);
//     push(45);
//     push(99);
//     push(88);
//     push(56);
//     display();
//     pop();
//     pop();
//     peek();
//     display();
// }






#include<iostream>
using namespace std;           //QUEUE using LINKED LIST

struct node 
{
    int data;
    node * next;
};
node * front = NULL;
node * rear = NULL;

void enqueue(int value)
{
    node * newnode = new node;
    newnode->data = value;
    newnode->next = 0;
    if(front==NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
    cout<<value<<" is pushed into queue\n";
}
void dequeue()
{
    if(front == NULL)
    {
        cout<<"queue is empty\n";
    }
    else
    {
        node * temp = front;
        cout<<temp->data<<" deleted from the queue\n";
        front = front->next;

        if(front == NULL)
        {
            rear = 0;
        }
        delete temp;
    }
}
void display()
{    
    if(front == NULL)
    {
        cout<<"queue is empty\n";
    }

    else
    {
      node * temp = front;
      while (temp!=0)
      {
        cout<<temp->data<<" ";
        temp = temp->next;
      }
    }
    
    cout<<endl;
}
void peek()
{
    if(front == NULL)
    {
        cout<<"queue is empty\n";
    }
    else
    {
        cout<<"front element of queue is : "<<front->data<<endl;
    }
}
int main()
{
    enqueue(45);
    enqueue(33);
    enqueue(22);
    enqueue(678);
    display();
    dequeue();
    display();
    peek();
}





