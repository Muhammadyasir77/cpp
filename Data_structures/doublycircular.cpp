// #include<iostream>
// using namespace std;
// struct node
// {
//     int data;
//     node *prev;
//     node *next;
// }*head = NULL, *tail = NULL;

// void create_doubly_CL_list()
// {
//     int choice = 1;
//     while(choice)
//     {
//         node *newnode = new node;
//         cout<<"enter data to store: ";
//         cin>>newnode->data;
//         newnode->next = NULL;
//         newnode->prev = NULL;

//         if (head==0)
//         {
//             head = tail = newnode;
//             newnode->next = head;
//             newnode->prev = head;
//         }
//         else
//         {
//             newnode->prev = tail;
//             tail->next = newnode;
//             newnode->next = head;
//             tail = newnode;
//         }
//         cout<<"do you want to continue(0 or 1): ";
//         cin>>choice;
//     }
// }
// void insert_at_begining_dCll()
// {
//     node * newnode = new node;
//     cout<<"enter data to insert at begining: ";
//     cin>>newnode->data;
//     if(head==NULL)
//     {
//         head = tail = newnode;
//         newnode->prev = head;
//         newnode->next = head;
//     }
//     else 
//     {
//         newnode->next = head;
//         newnode->prev = tail;
//         tail->next = newnode;
//         head->prev = newnode;
//         head = newnode;
//     }
// }
// void insert_at_end_dCll()
// {
//     node * newnode = new node;
//     cout<<"enter data to insert at end: ";
//     cin>>newnode->data;

//     if(head==NULL)
//     {
//         head = tail = newnode;
//         newnode->next = head;
//         newnode->prev = head;
//     }
//     else
//     {
//         newnode->prev = tail;
//         newnode->next = head;
//         tail->next = newnode;
//         head->prev = newnode;
//         tail = newnode;
//     }
// }
// void insert_at_position_dCll()
// {
//     int pos, i = 1;
//     cout<<"enter position to insert node: ";
//     cin>>pos;
//     int count = 0;
//     node * temp = head;
//     if (temp!=NULL)
//     {
//         do 
//         {
//             count++;
//             temp = temp->next;
//         }while(temp!=head);
//     }
//     if(pos>count+1 || pos<1)
//     {
//         cout<<"invalid position"<<endl;
//     }
//     else if (pos==1)
//     {
//         insert_at_begining_dCll();
//         return;
//     }
//     else if (pos==count+1)
//     {
//         insert_at_end_dCll();
//         return;
//     }
    
//     node *newnode = new node;
//      cout<<"enter data to insert: ";
//      cin>>newnode->data;
//      temp = head;
    
   
//     while(i<pos-1)
//     {
//       temp = temp->next;    
//       i++;
//     }   
    

//     newnode->next = temp->next;
//     newnode->prev = temp;
//     temp->next->prev = newnode;
//     temp->next = newnode;
    
// }
// void display_values()
// {
//     node * temp = head;

//     while(temp!=tail)
//     {
//         cout<<temp->data<<"-";
//         temp = temp->next;
//     }
//     cout<<temp->data;
// }
// int main()
// {
//     create_doubly_CL_list();
//     display_values();
//     cout<<endl;
//     insert_at_begining_dCll();
//     display_values(); 
//     cout<<endl;
//     insert_at_end_dCll();
//     display_values();
//     cout<<endl;
//     insert_at_position_dCll();
//     display_values();
//     cout<<endl;
// }


#include<iostream>
using namespace std;
struct node
{
    int data;
    node *prev;
    node *next;
}*head = NULL, *tail = NULL;

void create_doubly_CL_list()
{
    int choice = 1;
        while(choice)
        {
            node *newnode = new node;
            cout<<"enter data to store: ";
            cin>>newnode->data;
            newnode->next = NULL;
            newnode->prev = NULL;
    
            if (head==0)
            {
                head = tail = newnode;
                newnode->next = head;
                newnode->prev = head;
            }
            else
            {
                newnode->prev = tail;
                tail->next = newnode;
                newnode->next = head;
                tail = newnode;
            }
            cout<<"do you want to continue(0 or 1): ";
            cin>>choice;
        }
}

void delete_from_begining_Dcll()
{
    node * temp = head;
    if (head==NULL)
    {
        cout<<"list is already empty!"<<endl;
        return;
    }
    if (head==tail)
    {
        delete head;
        head = tail = NULL;
        return;
    }
    else
    {
        head = head->next;
        head->prev = tail;
        tail->next = head;
        delete temp;
    }
}
void delete_from_end_dcll()
{
    if (head==NULL)
    {
        cout<<"list is already empty!";
        return;
    }
    if (head==tail)
    {
        delete head;
        head = tail = NULL;
    }
    else
    {
        node * temp = tail;
        tail = tail->prev;
        tail->next = head;
        head->prev= tail;
        delete temp;
    }
}

void display_values()
{
    node * temp = head;

    while(temp!=tail)
    {
        cout<<temp->data<<"-";
        temp = temp->next;
    }
    cout<<temp->data;
}
void delete_from_positino_Dcll()
{
    int i=1, pos;
    cout<<"enter position to delete: ";
    cin>>pos;
    node *temp = head;
    if(head == NULL)
    {
        cout<<"list is alread empty!"<<endl;
    }
    int count = 0;
    do
    {
        count++;
        temp = temp->next;
    }while(temp!=head);

    if(pos<1 || pos>count+1)
    {
        cout<<"position is out of range!"<<endl;
    }
    if(pos==1)
    {
        delete_from_begining_Dcll();
        return;
    }
    else if (pos==count+1)
    {
        delete_from_end_dcll();
        return;
    }
    temp = head;
    while (i<pos)
        {
            temp = temp->next;
            i++;
        }
     temp->prev->next = temp->next;
     temp->next->prev = temp->prev;
     delete temp;
}
int main()
{
    create_doubly_CL_list();
    display_values();
    cout<<endl;
    // delete_from_begining_Dcll();
    // display_values();
    // cout<<endl;
    // delete_from_end_dcll();
    // display_values();
    // cout<<endl;
    delete_from_positino_Dcll();
    display_values();
    cout<<endl;
}