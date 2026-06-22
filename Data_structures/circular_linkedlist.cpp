// #include<iostream>
// using namespace std;
// struct node
// {
//     int data;
//     node *next;
// }*head,*temp;
// void create_Cllist()
// {
//     int choice = 1;
//     node * newnode,*temp;
//     head = 0;
//     while (choice)
//     {
//        newnode = new node;
//        cout<<"enter the data: ";
//        cin>>newnode->data;
//        newnode->next = 0;

//        if (head==0)
//        {
//          temp = head = newnode;
//        }
//        else
//        {
//          temp->next = newnode;
//          temp = newnode;
//        }
//         temp->next = head;
//         cout<<"do you want to continue:(0 or 1): ";
//         cin>>choice;
//     }
// }
// void display_values()
// {
//     node *temp = head;
//     while(temp->next!=head)
//     {
//         cout<<temp->data<<"-";
//         temp = temp->next;
//     }
//     cout<<temp->data;
// }
// int main()
// {
//     create_Cllist();
//     display_values();
//     cout<<endl;
// }




// #include<iostream>                 // creating Singly circular linked list 
// using namespace std;              // insertion in Singly Circular linked list

// struct node
// {
//     int data;
//     node * next;

// }*head = NULL, *tail = NULL;

// void create_singly_cll()
// {
//     int choice = 1;
//     while (choice)
//     {
//         node * newnode = new node;
//         cout<<"enter data to store: ";
//         cin>>newnode->data;
//         newnode->next = 0;
//         if(head==NULL)
//         {
//             head = tail = newnode;
//             tail->next = head;
//         }
//         else
//         {
//             tail->next = newnode;
//             tail = newnode;
//             tail->next = head;
//         }
//         cout<<"Do you want to continue(0 or 1): ";
//         cin>>choice;
//     }
// }
// void display_values()
// {
//     node * temp = head;
//     while (temp->next!=head)
//     {
//         cout<<temp->data<<"-";
//         temp = temp->next;
//     }
//     cout<<temp->data;
// }
// void insert_at_begining_scll()
// {
//     node * newnode  =  new node;
//     cout<<"enter data to insert at begining: ";
//     cin>>newnode->data;
//     if(head==NULL)
//     {
//         head = tail = newnode;
//         newnode->next = head;
//     }
//     else
//     {
//         newnode->next = head;
//         head = newnode;
//         tail->next = head;
//     }
// }
// void insert_at_end_scll()
// {
//     node *newnode = new node;
//     cout<<"enter data to insert at end: ";
//     cin>>newnode->data;
//     if(head==NULL)
//     {
//         head = tail = newnode;
//         newnode->next = head;
//     }
//     else
//     {
//         tail->next = newnode;
//         tail = newnode;
//         tail->next = head;
//     }
// }
// void insert_at_position_scll()
// {
//     int pos, i = 1;
//     cout<<"enter position to insert data: ";
//     cin>>pos;

//     if (pos<1)
//     {
//         cout<<"invalid position!"<<endl;
//     }
//     else if(pos==1)
//     {
//         insert_at_begining_scll();
//         return;
//     }
//     node * newnode = new node;
//     cout<<"enter data to insert: ";
//     cin>>newnode->data;

//     node *temp = head;
//     while(i<pos-1 && temp->next!=head)
//     {
//         temp = temp->next;
//         i++;
//     }
//     if(i!= pos-1)
//     {
//         cout<<"position is out of range!"<<endl;
//         return;
//     }
    
//     newnode->next = temp->next;
//     temp->next = newnode;

//     if (temp = tail)
//     {
//         tail = newnode;
//     }
// }
// int main()
// {
//     create_singly_cll();
//     display_values();
//     cout<<endl;
//     insert_at_begining_scll();
//     display_values();
//     cout<<endl;
//     insert_at_end_scll();
//     display_values();
//     cout<<endl;
//     insert_at_position_scll();
//     display_values();
//     cout<<endl;
// }




#include<iostream>                  // DELETION IN SINGLY CIRCULAR LINKED LIST
using namespace std;              
struct node
{
    int data;
    node * next;

}*head = NULL, *tail = NULL;

void create_singly_cll()
{
    int choice = 1;
    while (choice)
    {
        node * newnode = new node;
        cout<<"enter data to store: ";
        cin>>newnode->data;
        newnode->next = 0;
        if(head==NULL)
        {
            head = tail = newnode;
            tail->next = head;
        }
        else
        {
            tail->next = newnode;
            tail = newnode;
            tail->next = head;
        }
        cout<<"Do you want to continue(0 or 1): ";
        cin>>choice;
    }
}
void display_values()
{
    node * temp = head;
    while (temp->next!=head)
    {
        cout<<temp->data<<"-";
        temp = temp->next;
    }
    cout<<temp->data;
}
void delete_from_begining_scll()
{
  node * temp = head;
  if(head==NULL)
  {
    cout<<"list is already empty!"<<endl;
  }
  else if (head==tail)
  {
    delete head;
    head = tail = NULL;
  }
  else
  {
    head = head->next;
    tail->next = head;
    delete temp;
  }
}
void delete_from_end_scll()
{
   node * temp = head;
   if(head == NULL)
   {
     cout<<"list is already empty!"<<endl;
   }
   else if ( head== tail )
   {
     delete head;
     head = tail = NULL;
   }
   else
   {
     while (temp->next != tail)
     {
        temp = temp->next;
     }
     temp->next = head;
     delete tail;
     tail = temp;
   }
}
void delete_from_position_scll()
{
   int pos , i=1;
   cout<<"enter position to delete: ";
   cin>>pos;
   if (pos<1)
   {
     cout<<"invalid position!"<<endl;
   }
   else if (pos == 1)
   {
     if(head==tail)
     {
        delete head;
        head = tail = NULL;
     }
     else
     {  node * temp = head;
        head = head->next;
        tail->next = head;
        delete temp;
     }
     return;
   }
  node * temp = head;
  while (i<pos-1 && temp->next!=head)
  {
     temp = temp->next;
     i++;
  }
  if(temp->next==head || temp->next==NULL)
  {
    cout<<"position is out of range!"<<endl;
  }
  node *del = temp->next;
  temp->next = del->next;
  if (del==tail)
  {
    tail = temp;
  }
   delete del;
}
int main()
{
    create_singly_cll();
    display_values();
    cout<<endl;
    delete_from_begining_scll();
    display_values();
    cout<<endl;
    delete_from_end_scll();
    display_values();
    cout<<endl;
    delete_from_position_scll();
    display_values();
    cout<<endl;

}