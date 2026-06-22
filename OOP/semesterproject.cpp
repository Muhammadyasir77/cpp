#include<iostream>
#include<vector>
using namespace std;

class menuItem
{
    public:
       string name;
       float price;
       string category;

      menuItem()
      {
        name = "";
        price = 0;
        category = "";
      }
    menuItem(string name, string category,float price )
    {
        this->name = name;
        this->price = price;
        this->category = category;
    }
    void display()
    {
      cout<<"item : "<<name<<", category : "<<category<<", price is : "<<price<<endl;
    }
};

class order
{
  public:
    vector<menuItem> items;
    float totalBill = 0;

    void addItem(menuItem & item)
    {
      items.push_back(item);
      cout<<"item added succesfully in order!"<<endl;
      totalBill += item.price;
    }
    void displaySummary()
    {
      for (int i =0; i<items.size(); i++)
      {
        items[i].display();
      }
      cout<<"total bill is : "<<totalBill<<" only"<<endl;
    }
};

class Restaurant
{
  public:
    vector<menuItem> menu;
    vector<order> orders;
    float dailysales = 0;
  void additems()
  {  
     string name,category;
     float price;
     cout<<"ENTER Name : ";
     cin>>name;
     cout<<"enter category: ";
     cin>>category;
     cout<<"enter price : ";
     cin>>price;

     menu.emplace_back(name, category, price);
     cout<<"item added successfully in Menu"<<endl;
     
  }
  void displayMenu()
  {
    cout<<"Menu: \n";
    for(int i=0; i<menu.size(); i++)
    {
      cout<<i+1<<". ";
      menu[i].display();
    }
  }
  void TakeOrder()
  {
    if(menu.empty())
    {
      cout<<"there is no item so kindly first add the items"<<endl;
      return;
    }
    order Order;
    displayMenu();
    int choice;
    while(true)
    {
      cout<<"enter your choice to order: ";
      cin>>choice;

      if(choice==0)
      {
        break;
      }
      if(choice>0 && choice<=menu.size())
      {
         Order.addItem(menu[choice-1]);
      }
      else
      {
        cout<<"Invalid choice. Try again.\n";
      }
    }
    Order.displaySummary();
    orders.push_back(Order);
    dailysales += Order.totalBill;
  }
  void SaleReport()
  {
    cout<<"Daily sales Report: \n";
    cout<<"total orders : "<<orders.size()<<endl;
    cout<<"daily Sales : "<<dailysales<<endl;
  }
};


int main()
{
  Restaurant restaurant;
  int choice;
  while(true)
  {
    cout<<"MENU : \n";
  cout<<"1... Add Menu items \n";
  cout<<"2... Take Customer Order\n";
  cout<<"3... View daily Sales report\n";
  cout<<"4... Exit\n\n";
  cout<<"enter your choice : ";
  cin>>choice;
  switch (choice)
  {
   case 1:
   restaurant.additems();
   break;
   case 2:
   restaurant.TakeOrder();
   break;
   case 3:
   restaurant.SaleReport();
   break;
   case 4:
   cout<<"ok thank you for your time!"<<endl;
   return 0;
   default:
   cout<<"Invalid choice kindly try again\n";
  } 
  } 
  
   return 0;
}
