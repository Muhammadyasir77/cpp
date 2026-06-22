#include<iostream>
using namespace std;

class shoppingCart{
  public:
   string productName[50];
   int productQuantity[50];
   float productPrice[50];
   int count;
   shoppingCart():count(0){}

   void addProducts(string name, int quantity, float price)
   { 
     if(quantity>0)
      {
        productName[count] = name;
        productQuantity[count] = quantity;
        productPrice[count] = price;
      }
      else{
        cout<<"please add product quantity more than zero\n";
      }
      count++;
      cout<<"product "<<name<<" added and price is "<<price<<"$ of each"<<endl;
   }
   void removeProduct(string name,int quantity)
   {
     for(int i=0; i<count;i++)
     {
       if(productName[i]==name)
       {
         if (productQuantity[i]>=quantity)
        {
         productQuantity[i]-=quantity;
         cout<<"Removing *****************Removing***********"<<endl;
         cout<<"removed "<<quantity<<" piece of "<<name<<" from the cart\n";
        }
       else
       {
      cout<<"Not enough quantity of "<<name<<" in the cart"<<endl;
       } 
       return;
     }
     }
      cout<<name<<" product not found in the cart\n";
     
   }

   void displayCart()
   {   
     cout<<"****&***&***&****&****&****&***"<<endl;
     cout<<"The PRODUCT DETAILS ARE : "<<endl;
     for(int i=0; i<count; i++)
     {  
      float price_of_products[50];
       price_of_products[i] = productQuantity[i]*productPrice[i]; 

       
       cout<<"product name : "<<productName[i]<<", quantity is : "<<productQuantity[i]<<", price is : "<<productPrice[i]<<"$ of each"<<endl;
       cout<<"and total price of "<<productName[i]<<" is : "<<price_of_products[i]<<"$"<<endl;
       cout<<"#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#_#"<<endl;
     }
   }
   void Calculate_price()
   {  float price = 0;
     for(int i=0; i<count; i++)
     {
       price += productPrice[i]*productQuantity[i];
     }
     cout<<"\nthe total price of the products are: "<<price<<"$"<<endl;
   }
};
int main()
{ 
   shoppingCart shop1;
   string choice,product_Name;
   int prod,product_Quantity,product_price;

   cout<<"how much products you want to add in the CART: ";
   cin>>prod;

   for(int i=0; i<prod; i++)
   {  cin.ignore();
     cout<<"enter product name: ";
     getline(cin,product_Name);
     cout<<"enter product quantity: ";
     cin>>product_Quantity;
     cout<<"enter price of each product: ";
     cin>>product_price;

     shop1.addProducts(product_Name, product_Quantity, product_price);
   }
  //  shop1.addProducts("lifeboy shampo",10,500);
  //  shop1.addProducts("lux soap",8,150);
  //  shop1.addProducts("khushbo spray",10,450);
  //  shop1.addProducts("7up colddrink",20,200);

   shop1.displayCart();
   shop1.Calculate_price();
   cout<<"are you want to remove product : ";
   cin>>choice;
   if(choice=="yes" || choice=="Yes")
   {  
       cin.ignore();
      cout<<"enter name of the product to remove: ";
      getline(cin,product_Name);
      cout<<"enter quantity to remove: ";
      cin>>product_Quantity;
      cout<<endl<<endl;
      shop1.removeProduct(product_Name,product_Quantity);
   }
   shop1.displayCart();
   shop1.Calculate_price();

   return 0;
}

// #include<iostream>
// using namespace std;

// class Cinema
// {
//   private:
//    int seats[5][10]={0};
// public:
//    void bookSeat(int row, int seat)
//    {  
//       if(row<0 || seat>=10 || row>=5 || seat<0)
//       {
//         cout<<"ivalid seat number please try again!"<<endl;
//         return;   
//     } 
//       if(seats[row][seat]==1)
//       {
//         cout<<"seat number "<<seat<<" row "<<row<<" is already booked!"<<endl;
//       }
//       else{
//         seats[row][seat] = 1;
//         cout<<"seat number "<<seat<<" row "<<row<<" is succussfully booked!"<<endl;
//       }
//    }
//    void cancelseat(int row, int seat)
//    {
//      if(row<0 || seat>=10 || row>=5 || seat<0)
//       {
//         cout<<"ivalid seat number please try again!"<<endl;
//       return;
//       } 
//         if(seats[row][seat]==0)
//       {
//         cout<<"seat number "<<seat<<" row "<<row<<" is not booked till now!"<<endl;
//       }
//       else{
//         seats[row][seat] = 0;
//         cout<<"seat number "<<seat<<" row "<<row<<" is succussfully cancelled!"<<endl;
//       }
//    }
//    void display()
//    {
//      for(int i=0; i<5; i++)
//      {
//        for(int j=0; j<10; j++)
//        {
//          cout<<(seats[i][j]==0 ? 0:1)<<" ";
//        }
//        cout<<endl;
//      }
//    }
// };
// int main()
// {
//   Cinema cin1;
//   cin1.display();
//   cin1.bookSeat(2,5);
//   cin1.bookSeat(4,3);
//   cin1.bookSeat(1,2);
//   cin1.bookSeat(2,4);
//   cin1.bookSeat(3,5);
//   cin1.bookSeat(1,4);
//   cin1.cancelseat(1,4);

//   cout<<"*********&************"<<endl;
//   cout<<"###### updated seating layout ########"<<endl;
//   cout<<"seat layout (0 = available, 1 = booked)"<<endl;
//   cin1.display();
// }

// #include<iostream>
// using namespace std;
// class Timetable{
//   int schedule[5][8] = {0};
// public:
//   void addClass(int day, int period, int code)
//   {
//     if (day<0 || period<0 || day>5 || period>8)
//     {
//        cout<<"Invalid day or period kindly correct it "<<endl;
//     }
//     if (schedule[day][period]!=0)
//     {
//        cout<<"period already assigned to subject code"<<schedule[day][period]<<endl;
//     }
//     else{
//       schedule[day][period] = code;
//       cout<<"subject code "<<code<<" assigned to day "<<day+1<<" and period "<<period+1<<endl;
//     }
//   }
//   void removeClass(int day , int period)
//   {
//     if(day<0 || day>8 || period<0 || period>8)
//     {
//       cout<<"invalid day or period kindly correct it!"<<endl;
//     }
//     if (schedule[day][period]==0)
//     {
//       cout<<"No subject assigned to day "<<day+1<<" and period "<<period+1<<endl;
//     }
//     else{
//       cout<<"subject code "<<schedule[day][period]<<" is removed from the day "<<day+1<<" and period "<<period+1<<" successfully"<<endl;
//       schedule[day][period]= 0;
//     }
//   }
//   void displayTimeTable()
//   {
//      for(int i=0; i<5; i++)
//      {
//        cout<<"day : "<<i+1<<endl;
//        for(int j=0; j<8; j++)
//        {
//          cout<<schedule[i][j]<<" ";
//        }
//        cout<<endl;
//      }
//   }
// };
// int main()
// {
//   Timetable t1;
//   t1.addClass(2,5,2333);
//   t1.addClass(1,5,5555);
//   t1.addClass(4,6,6676);
//   t1.addClass(3,2,787878);

//   t1.removeClass(1,6);
//   t1.removeClass(1,5);

//   t1.displayTimeTable();
//   return 0;
// }
