// #include<iostream>
// using namespace std;
// struct node{              // singly linked list implementation or insertion and traversing in simply linkedlist
//     int data;
//     struct node* next;
// };
//  node* newnode,*head, *temp;
// int main()
// {
//     head = 0;
//     int choice = 1;
//     while(choice)
//     { 
//         newnode =  new node;
//         cout<<"enter value to store at node: ";
//         cin>>newnode->data;
//         newnode->next = 0;

//         if(head==0)
//         {
//             head = temp = newnode;
//         }
//         else {
//             temp->next = newnode;
//             temp = newnode;
//         }
//         cout<<"Do you want to continue (0 or 1) : ";
//         cin>>choice;
//     }
//     temp = head;
//     while(temp!=0)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }


// #include<iostream>
// using namespace std;

// int pos, i = 1 , count = 0;

// struct node{
//             int data;
//             struct node* next;
//  };
//  node * head;

// void addition()
// {
//             node *newnode,*temp;
//             head = 0;
//             int choice = 1;
//             while(choice)
//             { 
//                 newnode = new node;
//                 cout<<"enter value to store at node: ";
//                 cin>>newnode->data;
//                 newnode->next = 0;
        
//                 if(head==0)
//                 {
//                     head = temp = newnode;
//                 }
//                 else {
//                     temp->next = newnode;
//                     temp = newnode;
//                 }
//                 cout<<"Do you want to continue (0 or 1) : ";
//                 cin>>choice;
//     }
   
// }
// void insertion()
// {
    
//     node *newnode, *temp;
//     newnode  = new node;
//     temp = head;
//     while(temp!=0)
//     {
//         count++;
//         temp = temp->next;
//     }
//     cout<<"enter the position for inserting the node: ";
//     cin>>pos;

//     if(pos>count)
//     {
//         cout<<"invalid position\n";
//     }
//     else
//     {
//         temp = head;
//         while(i<pos)
//         {
//             temp = temp->next;
//             i++;
//         }
//         cout<<"enter the data or value: ";
//         cin>>newnode->data;

//         newnode->next = temp->next;
//         temp->next = newnode;
//     }
// }
// void printList() 
// {
//     node* temp = head;
//     while(temp != NULL)
//     {
//         cout << " -> "<< temp->data ;
//         temp = temp->next;
//     }
// }

// int main()
// {  
//     addition();
//     insertion();
//     printList();
// }





// #include<iostream>                // insertion in linkedlist from beginning to specific location.
// using namespace std;
// struct node{
//     int data;
//     node *next;
// };
// node *head, *newnode, *temp;

// void adding_values()          // inserting values to linkedlist for the first time when it is empty.
// { 
//     head = 0;
//     int choice = 1;
//     while(choice)
//     {
//      newnode = new node;
//      cout<<"enter value to add: ";
//      cin>>newnode->data;
//      newnode->next = 0;

//     if (head==0)
//     {
//       head = temp = newnode;
//     }
//     else
//     {
//       temp->next = newnode;
//       temp = newnode;
//      }
//      cout<<"do you want to continue?(0 or 1): ";
//      cin>>choice;
//     }
// }

// void print_values()           // printing the values
// {  
//     temp = head;
//     while (temp!= 0)
//     {
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
// }

// void insertion_at_beginning()
// {
//     newnode = new node;
//     cout<<"\nenter the value or data: ";
//     cin>>newnode->data;
//     newnode->next = head;
//     head = newnode;
// }

// void insertion_at_end()
// {
//   newnode = new node;
//   cout<<"\nenter value to insert: ";
//   cin>>newnode->data;
//   newnode->next = 0;

//   temp = head;
//   while(temp->next!= 0)
//   {
//     temp = temp->next;
//   }
//   temp->next = newnode;
// }

// void insert_atSpecific_location()
// {
//   int i = 1,count = 0, pos;
//   newnode = new node;
//   temp = head;
//   while(temp!=0)
//   {
//     count++;
//     temp = temp->next;
//   }
//   cout<<"\nenter the position to insert value: ";
//   cin>>pos;
//   if (pos>count || pos<1)
//   {
//     cout<<"invalid position!"<<endl;
//   }
//   else if(pos==1)
//   {
//     cout<<"enter value to insert: ";
//     cin>>newnode->data;
//     newnode->next = head;
//     head = newnode;
//   }
//   else
//   {
//      temp = head;
//      while(i<pos-1)
//      {
//        temp = temp->next;
//        i++;
//      }
//      cout<<"enter the value to insert: ";
//      cin>>newnode->data;

//      newnode->next = temp->next;
//      temp->next = newnode;
//   }
// }
// int main()
// {
//   adding_values();
//   print_values();
//   insertion_at_beginning();
//   print_values();
//   insertion_at_end();
//   print_values();
//   insert_atSpecific_location();
//   print_values();
// }




// #include <iostream>               // Deletion from linkedlist from start end and specific position
// using namespace std;
// struct node
// {
//     int data;
//     node *next;
// };
// node *head ,*newnode,*temp;
// void adding_nodes()
// {
   
//     head = 0;
//     int choice = 1;
//     while(choice)
//     {  
//         newnode = new node;
//         cout<<"enter value: ";
//         cin>>newnode->data;
//         newnode->next = 0;
//         if(head==0)
//         {
//             head = temp = newnode;
//         }
//         else{
//              temp->next = newnode;
//              temp = newnode;
//         }

//         cout<<"do you want to continue:(0 or 1): ";
//         cin>>choice;
//     }
    
// }
// void print_values()
// {
//     temp = head;
//     while(temp!=0)
//     {
//         cout<<temp->data<<"-";
//         temp = temp->next;
//     }
// }
// void delete_from_beg()
// {   
//     temp = head;
//     if(head== 0)
//     {
//         cout<<"list is already empty!\n";
//     }
//     else
//     {
//         head = temp->next;
//         delete temp;
//     }
// }
// void delete_from_end()
// {
//     temp = head;
//     node *prev_node;
//     while(temp->next!=0)
//     {
//         prev_node = temp;
//         temp = temp->next;
//     }
//     if (temp == head)
//     {
//         head = 0;
//     }
//     else
//     {
//         prev_node->next = 0;
//     }
//     delete temp;
// }
// void delete_from_position()
// {
//     node *next_node;
//     temp = head;
//     int i = 1, position;
//     cout<<"\nenter the position to delete: ";
//     cin>>position;

//     if (position == 1) {
//         head = head->next;
//         delete temp;
//         return;
//     }
//     while(i<position-1)
//     {
//         temp = temp->next;
//         i++;
//     }
//     next_node = temp->next;
//     temp->next = next_node->next;
//     delete next_node;
// }
// int main()
// {
//     adding_nodes();
//     print_values();
//     cout<<endl;
//     delete_from_beg();
//     print_values();
//     cout<<endl;
//     delete_from_end();
//     print_values();
//     cout<<endl;
//     delete_from_position();
//     print_values();
//     cout<<endl;
// }





#include<iostream> 
using namespace std;               // reversing a linkedlist 
struct node
{
    int data;
    node *next;
};
node *head,*curr_node,*newnode;
void adding_nodes()
{
    head = 0;
    int choice = 1;
    while(choice)
    {
       newnode = new node;
       cout<<"enter value to add: ";
       cin>>newnode->data;
       newnode->next = 0;

       if(head==0)
       {
         curr_node = head = newnode;
       }
       else
       {
          curr_node->next = newnode;
          curr_node = newnode;
       }
       cout<<"do you want to continue (0 or 1): ";
       cin>>choice;
    }
}

void reverse_linkedlist()
{
    node * prev_node, *next_node;
    prev_node = 0;
    curr_node = next_node = head;
    while(next_node!=0)
    {
        next_node = next_node->next;
        curr_node->next = prev_node;
        prev_node = curr_node;
        curr_node = next_node;
    }
    head = prev_node;
}
void print_values()    
{
    curr_node  = head;
    while(curr_node!=0)
    {
        cout<<curr_node->data<<"->";
        curr_node = curr_node->next;
    }
}

int main()
{
    adding_nodes();
    reverse_linkedlist();
    print_values();
}










