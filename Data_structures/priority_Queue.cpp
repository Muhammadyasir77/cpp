#include<iostream>
using namespace std;

int mydata[5],priority[5];
int n = 5 , s = 0;

void insert()
{
    if (s == n)
    {
        cout<<"queue is full\n";
        return;
    }
    int x,p,i;
    cout<<"enter value to insert: ";
    cin>>x;
    cout<<"enter priority of element: ";
    cin>>p;

    for(i = s-1; i>=0 && priority[i]<p; i--)
    {
        mydata[i+1] = mydata[i];
        priority[i+1] = priority[i];
    }
    mydata[i+1] = x;
    priority[i+1] = p;
    s++;
    cout<<x<<" is insert into queue with priority "<<p<<endl;
}
void dequeue()
{
    if(s==0)
    {
        cout<<"queue is empty\n";
        return;
    }
    cout<<mydata[0]<<" with priority "<<priority[0]<<" deleted from queue\n";
    for (int i = 0; i<s-1; i++)
    {
        mydata[i] = mydata[i+1];
        priority[i] = priority[i+1];
    }
    s--;
    
}
void display()
{
    if(s==0)
    {
        cout<<"queue is empty\n";
        return;
    }
    for(int i=0; i<s; i++)
    {
        cout<<mydata[i]<<" with priority "<<priority[i]<<endl;
    }
}
int main()
{
    insert();
    insert();
    insert();
    insert();
    display();
    dequeue();
    display();
}