// #include<iostream>
// using namespace std;
// struct node
// {
//     int data;
//     node *prev;
//     node *next;
// };
// node *head,*tail,*newnode;

// void create_dlinkedlist()
// {
//     head = 0;
//     int choice = 1;
//     while(choice)
//     {
//         newnode = new node;
//         cout<<"enter data: ";
//         cin>>newnode->data;
//         newnode->next = 0;
//         newnode->prev = 0;
//         if (head==0)
//         {
//             head = tail = newnode;
//         }
//         else
//         {
//             tail->next = newnode;
//             newnode->prev = tail;
//             tail = newnode;
//         }
//         cout<<"Do you want to continue(0 or 1): ";
//         cin>>choice;
//     }
// }
// void print_values()
// {
//     node *temp = head;
//     while(temp!= 0)
//     {
//         cout<<temp->data<<"-";
//         temp = temp->next;
//     }
// }
// void insertion_at_beginning()
// {
//     newnode = new node;
//     cout<<"enter data to insert: ";
//     cin>>newnode->data;
//     newnode->prev = 0;
//     newnode->next = 0;

//     head->prev = newnode;
//     newnode->next = head;
//     head = newnode;
// }
// void insert_at_End()
// {
//     newnode = new node;
//     cout<<"enter data to insert: ";
//     cin>>newnode->data;
//     newnode->next = 0;
//     newnode->prev = 0;

//     tail->next = newnode;
//     newnode->prev = tail;
//     tail = newnode;
// }
// void insert_at_position()
// {
//     int i=1,position,count = 0;
//     node *temp = head;

//     cout<<"enter position to insert: ";
//     cin>>position;
//     while(temp!=0)
//     {
//         count++;
//         temp = temp->next;
//     }
//     if(position<1 || position>count)
//     {
//        cout<<"invalid position!"<<endl;
//     }
//     else if(position==1)
//     {
//         insertion_at_beginning();
//     }
//     else
//     {
//         node * newnode = new node;
//         temp = head;
//         cout<<"enter data to insert: ";
//         cin>>newnode->data;
//         newnode->prev = 0;
//         newnode->next = 0;
//         while(i<position-1)
//         {
//             temp = temp->next;
//             i++;
//         }
//         newnode->prev = temp;
//         newnode->next = temp->next;
//         temp->next = newnode;
//         newnode->next->prev = newnode;
//     }

// }
// void insert_after_position()
// {
//     int i=1,position,count = 0;
//     node *temp = head;

//     cout<<"enter position to insert: ";
//     cin>>position;
//     while(temp!=0)
//     {
//         count++;
//         temp = temp->next;
//     }
//     if(position<1 || position>count)
//     {
//        cout<<"invalid position!"<<endl;
//     }
//     else if(position==1)
//     {
//         insertion_at_beginning();
//     }
//     else
//     {
//         node * newnode = new node;
//         temp = head;
//         cout<<"enter data to insert: ";
//         cin>>newnode->data;
//         newnode->prev = 0;
//         newnode->next = 0;
//         while(i<position)
//         {
//             temp = temp->next;
//             i++;
//         }
//         newnode->prev = temp;
//         newnode->next = temp->next;
//         temp->next = newnode;
//         newnode->next->prev = newnode;
//     }

// }
// int main()
// {
//     create_dlinkedlist();
//     print_values();
//     cout<<endl;
//     insertion_at_beginning();
//     print_values();
//     cout<<endl;
//     insert_at_End();
//     print_values();
//     cout<<endl;
//     insert_at_position();
//     print_values();
//     cout<<endl;
//     insert_after_position();
//     print_values();
//     cout<<endl;
// }

#include<iostream>
using namespace std;
struct node
{
    int data;
    node *prev;
    node *next;
}*head,*tail;
 node *temp;
void create_doubly_linkedlist()
{
    head =0;
    int choice = 1;
    while(choice)
    {
        node* newnode = new node;
        cout<<"enter data to store: ";
        cin>>newnode->data;
        newnode->prev = 0;
        newnode->next = 0;

        if (head==0)
        {
            tail = head = newnode;
        }
        else
        {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
        cout<<"do you want to continue(0 or 1): ";
        cin>>choice;
    }
}
void print_values()
{
    temp = head;
    while (temp!=0)
    {
        cout<<temp->data<<"-";
        temp = temp->next;
    }
}
void delete_from_begining()
{ 
    if(head==0)
    {
        cout<<"list is already empty!"<<endl;
    }
    else
    {
       temp = head;
       head = head->next;
       head->prev = 0;
       delete temp;
    } 
   
}
void delete_from_end()
{
    if (tail == 0)
    {
        cout<<"list is empty!"<<endl;
    }
    else
    {
        temp = tail;
        tail->prev->next = 0;
        tail = tail->prev;
        delete temp;
    }
}
void delete_from_position()
{
    int i=1, position;
    temp = head;
    cout<<"enter position to delete node: ";
    cin>>position;
    while(i<position)
    {
        temp = temp->next;
        i++;
    }
    if (position == 1)
    {
        delete_from_begining();
        return;
    }
    if(temp->next==0)
    {
        delete_from_end();
        return;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
}
void reverse_Doubly_linkedlist()
{
    node * next_node;
    temp = head;
    while(temp!=0)
    {
        next_node = temp->next;
        temp->next = temp->prev;
        temp->prev = next_node;
        temp = next_node;
    }
    temp = head;
    head = tail;
    tail = head;
}

int main()
{
    create_doubly_linkedlist();
    print_values();
    cout<<endl;
    delete_from_begining();
    print_values();
    cout<<endl;
    delete_from_end();
    print_values();
    cout<<endl;
    delete_from_position();
    print_values();
    cout<<endl;
    reverse_Doubly_linkedlist();
    print_values();
    cout<<endl;
}