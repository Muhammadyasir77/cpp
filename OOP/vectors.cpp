/*#include<iostream>
#include<vector>         // vector is the container present in STL
using namespace std;

int main()
{                          // vector is the dynamic array in c++ and present in STL library
    // vector<int> abc;   // declaring vector of integer type
    // abc.push_back(4); //add the element to the end of the vector
    // abc.push_back(5);
    // cout<<abc[0]<<endl; // accessing the vectors elements with index like arrays
    // cout<<abc[1];

    vector<int> abc(5); // declaring the vector with 5 size directly 
    cout<<abc.size()<<endl;  // built in function for size of vectors
    cout<<abc.capacity();   // method for capacity of the vectors

    // vector<int> abc(4, 7);  // it will print the value 7 four times (4 times)

    // for (int i=0; i<4; i++)
    // {
    //     cout<<i<<" = "<<abc[i]<<endl;  // accessing the values of vector in for loop
    // }


    // vector<int> abc = {3,4,5,6,7,8,9}; // direct initilization of vectors with elements

    // vector <int> cd (abc.begin(),abc.end()); // methods for accessing the elements of another vectors
    // for (int i=0; i<cd.size(); i++)
    // {
    //     cout<<cd[i]<<endl;
    // }

}*/

/*#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector <int> numbers = { 2,4,5,6,7,8,9};

    // cout<<numbers[1]<<endl;
    // cout<<numbers.at(2)<<endl;  // second method to access the vector elements
    // numbers.at(2) = 11;        // modify the vector element at index 2
    // //numbers[2] = 34;
    // cout<<numbers[2]<<endl;

    // cout<<numbers.front()<<endl;  // accessing the first element of the vector
    // cout<<numbers.back()<<endl;  // accessing the last element of the vector

    vector <int> :: iterator it;  // declaring the iterator (works like a pointer)
    //.begin() is point to begin element .end() points to the past end element not the last element
    for (it = numbers.begin(); it<numbers.end(); it++) // theoritical element not derefrencing(end)
    {
        cout<<*it<<" ";   // printing the values iterator pointing to 
    }
     cout<<"\nnow by rbegin and rend methods \n";

     vector <int> :: reverse_iterator rit;     // declaring the reverse iterator to used rbegin and rend
    for(rit = numbers.rbegin(); rit<numbers.rend(); rit++)
    {  // rbegin points to the last element and rend points to the past begin element not first element
        cout<<*rit<<" ";                    // printing the reverse iterator elements
    }
}*/

/*#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector <char> vowels =  {'a','e', 'i', 'o','u'};

    vowels.resize(10);  // method to resize the vector size and capacity
    vowels.reserve(50); // method to reserve the extra capacity of the vector 

    for (int i=0; i< vowels.size(); i++)
    {
        cout<<vowels[i]<<" ";
    }
    cout<<endl;
   cout<<"size of vector is : "<<vowels.size()<<endl;
   cout<<"capacity of vector is : "<<vowels.capacity()<<endl;

   vowels.shrink_to_fit();  // method shrink the capacity of the vector or fit the capacity to elements
   cout<<"capacity after shrink to fit: "<<vowels.capacity()<<endl;
}*/

/*#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector <int> v = {1,2,3,4,5,6,7};

    // v.pop_back();   // method to remove the last element from the vector

    // int i;

    // for ( i= 0; i<v.size(); i++)
    // {
    //     cout<<v[i]<<" ";  // it print only the elements upto 6
    // }

    // vector<int> :: iterator it;
    // it = v.begin()+2; // now it will add element at 3 index after two elements of the vector
    // v.insert(it,2, 23); // insert the 23 element 2 times at the it location which points to beginning+2

    // for (int i=0; i<v.size(); i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    // v.clear();          // method to clear all the elements of the vector
    // cout<<"elements of vector after clearing";
    //  for (int i=0; i<v.size(); i++)
    // {
    //     cout<<v[i]<<" ";  // print nothing now
    // }

    // v.erase(v.begin()+1);              // erase the second element from begining
    // v.erase(v.begin()+1, v.begin()+4 ); // erase the elements from second to begin + 4(erase 3elements)
    // for (int i=0; i<v.size(); i++)     // not erasing the four one
    // {
    //     cout<<v[i]<<" ";
    // }
}*/

/*#include<iostream>
#include<vector>
#include<algorithm>  // header file for using sort function
using namespace std;
int main ()
{
    // vector<int> v = {2,3,4,5,6};   // swapping in vectors
    // vector<int> r = {9,0,8,7,1,0};

    // v.swap(r);  // method swap the values of two vectors 

    // cout<<"v : ";
    // for(auto n: v) // range based for loop assign values of v to n
    // {
    //     cout<<n<<" "; 
    // } cout<<endl;

    // cout<<"r : ";
    // for (auto i: r)
    // {
    //     cout<<i<<" ";
    // }

    vector<int> v = { 5,7,1,8,0,9,3};

    sort(v.begin(), v.end());  // sort the vector element using sort function of algorithm file

    for (auto n : v)
    {
       cout<<n<<" ";
    }
}*/

/*#include<iostream>   // pairs and vectors in c++
#include<utility>     // header file for using pair
using namespace std;
int main()
{
    pair<int,float> p1 (3, 4.5);  // different methods of initiliasing the pair 

    pair<int, string> p2;   
    p2.first = 56;
    p2.second = "Yasir";

    pair<int,string> p3;

    p3 = make_pair(77,"Nauman");

    auto p4 = make_pair(9.4, "hamza");

    pair<int,string> p5(p3);

    p3.swap(p2);            // methods for swaping the two pairs 

    cout<<p1.first<<" "<<p1.second<<endl;  // accessing the pairs by first and second
    cout<<p2.first<<" "<<p2.second<<endl;
    cout<<p3.first<<" "<<p3.second<<endl;
    cout<<p4.first<<" "<<p4.second<<endl;
    cout<<p5.first<<" "<<p5.second<<endl;

}*/

/*#include<iostream>       // Vector of Pairs in c++
#include<vector>
using namespace std;
int  main()
{
    vector<pair<int, string>> student_detail = {{1,"yasir"},{2,"ali"}};  // initlising the vector pair

    for (int i=0; i<student_detail.size(); i++ )
    {
        cout<<student_detail[i].first<<" "<<student_detail[i].second<<endl;
    }   // acessing the vector pair

    student_detail.push_back ({3,"luqman"});          // Adding of elements in vector pair using push back
    for (int i=0; i<student_detail.size(); i++ )
    {
        cout<<student_detail[i].first<<" "<<student_detail[i].second<<endl;
    }

     student_detail.erase(student_detail.begin()+1);  // Erasing the second element from vector pair

     for (int i=0; i<student_detail.size(); i++ ){

        cout<<student_detail[i].first<<" "<<student_detail[i].second<<endl; //print only 1 and 3 roll no
}
}*/

#include<iostream>     // Arrays of vector in c++
#include<vector>
using namespace std;
int main()
{
    vector <int> v[3];  // declaring the array of 3 vector 

    // v[0].push_back(2);  // adding the values to arrays of vector
    // v[1].push_back(3);  // first method but not more efficient
    // v[1].push_back(4);
    // v[2].push_back(6);
   
   for(int i=0; i<3; i++)    // second ways to initialize the arrays of vector 
   {                        // first for loop is for the rows or vectors 
     int n;
     cout<<"enter size of the vector "<<i+1<<" : ";
     cin>>n;                    // get size of the every vector from the user
     cout<<"enter the values of vector "<<i+1<<" : ";
     for (int j=0; j<n; j++)  // second for loop is for vector coloumns or elements of vectors
     {
        int a; 
        cin>>a;              // geting the values for every vector from the user
        v[i].push_back(a);  // passing these values to the every vector 
     }
   }
    for (int i=0; i<3; i++)
    {  cout<<"the values in vector "<<i+1<<" are "<<v[i].size()<<endl;

        for (int j=0; j<v[i].size(); j++)
        {
            cout<<v[i][j]<<" ";  // array of vector is like 2D array (rows, coloumns)
        } cout<<endl;
    }
}

/*#include<iostream>   // vector of vectors
#include<vector>
using namespace std;
int main()
{
    vector<vector<int>> v;   // declaring vector of vector

    v.push_back({2,3,4});   // intiliasing the values to the vectors
    v.push_back({5,6});
    v.push_back({9,8,7});

    for (int i=0; i<v.size(); i++) 
    {
        for(auto it=v[i].begin(); it<v[i].end(); it++)
        {
          cout<<*it<<" "; 
        } cout<<endl;
    }
}*/

/*#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Define a simple Student class
class Student {
private:
    string name;
    char grade;

public:
    // Constructor to initialize name and grade
    Student(string name, char grade) : name(name), grade(grade) {}

    // Function to display student details
    void display() const {
        cout << "Name: " << name << ", Grade: " << grade << endl;
    }
};

int main() {
    // Create a vector to store Student objects
    vector<Student> students;

    // Add 3 Student objects to the vector
    students.push_back(Student("Alice", 'A'));
    students.push_back(Student("Bob", 'B'));
    students.push_back(Student("Charlie", 'C'));

    // Display all the students' names and grades
    for (const auto& student : students) {
        student.display();
    }
    return 0;
}*/

/*#include<iostream>
#include<vector>
using namespace std;

class product{
  public:
     string name;
     int price;
     int quantity;

     product(string n, int p, int q): name(n), price(p),quantity(q){}

};
class shoppingcart{
   public:
    vector<product> cart;

    void addproducts(string n,int p,int q)
    {
        cart.push_back(product(n,p,q));
    
    }
    void removeproducts(string n)
    {
        for(auto it=cart.begin(); it<cart.end(); it++)
        {
            if (it->name==n)
            {
                cart.erase(it);
            }
            break;
        }
    }
 void display()
 {  int total=0;
    for (auto const & prod: cart)
    {
        cout<<"product name: "<<prod.name<<endl;
        cout<<"price : "<<prod.price<<endl;
        cout<<"quantity is : "<<prod.quantity<<endl;
        total+=prod.quantity*prod.price;   
    }
    cout<<"total cost$ of the products are : "<<total<<endl;

 }
};
int main()
{
    shoppingcart prod;
    prod.addproducts("7up",250,4);
    prod.addproducts("super biscuit",40,10);

    prod.display(); cout<<"&&&&&&&&&&&&&"<<endl;

    prod.removeproducts("7up");
    prod.display();
}*/


/*#include<iostream>       // list in STL in c++
#include<list>            // fast insertion and deletion
using namespace std;

void display(list<int> l)
{
    for(auto i=l.begin(); i!=l.end(); i++ )  
    {
        cout<<*i<<" ";
    } cout<<endl;
}
int main() 
{
    list<int> list1;            // declaring list of integer type of zero length

    list1.push_back(2);
    list1.push_back(3);
    list1.push_back(4);      //assigning values to the list

  display(list1);

   list<int> list2;       //empty list of 5 length
   
   list2.push_back(5);
   list2.push_back(2);
   list2.push_back(9);
   list2.push_back(1);

   display(list2);
   list2.reverse();      // reversing the list2
   display(list2);
   list2.sort();       // sort the list2 element wise
   display(list2);

   list1.merge(list2);    // merging the list1 and list2
   list1.pop_back();     // removing the last values from the merge list
   cout<<"after merge the lists are: ";
   display(list1);
}*/

/*#include<iostream>        // Map class container in STL
#include<map>
#include<string>
using namespace std;
int main()
{
    map<string,int> marksmap;     // declaring map of name marksmap with string as key and int as value

    marksmap["yasir"] = 45;     // initializing the map with key and values 
    marksmap["salman"] = 46;   // inserting key value pair
    marksmap["nauman"]= 55;
 
  marksmap.insert({{"hamza",44},{"amin",34}});  // insert multiple key_value pair with insert method
   map<string,int> :: iterator iter;           // declaring the iterator for methods

   for(iter=marksmap.begin(); iter!=marksmap.end(); iter++)
   {
    cout<<(*iter).first<<" "<<iter->second<<endl;
   }
   return 0;
}*/  

/*#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<string, string> phonebook;  // Map to store names and phone numbers
    int choice;
    string name, number;

    do {
        cout << "\nPhonebook Menu:\n";
        cout << "1. Add New Entry\n";
        cout << "2. Search by Name\n";
        cout << "3. Update Existing Entry\n";
        cout << "4. Delete Entry\n";
        cout << "5. Display All Entries\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: // Adding new entry
                cout << "Enter Name: ";
                cin.ignore(); // To ignore the newline character left in the buffer
                getline(cin, name);
                cout << "Enter Phone Number: ";
                getline(cin, number);
                phonebook[name] = number; // Add or update the entry
                cout << "Entry added/updated successfully.\n";
                break;

            case 2: // Searching by name
                cout << "Enter Name to Search: ";
                cin.ignore();
                getline(cin, name);
                if (phonebook.find(name) != phonebook.end()) {
                    cout << "Phone Number: " << phonebook[name] << endl;
                } else {
                    cout << "No entry found for " << name << endl;
                }
                break;

            case 3: // Updating existing entry
                cout << "Enter Name to Update: ";
                cin.ignore();
                getline(cin, name);
                if (phonebook.find(name) != phonebook.end()) {
                    cout << "Enter New Phone Number: ";
                    getline(cin, number);
                    phonebook[name] = number; // Update the number
                    cout << "Entry updated successfully.\n";
                } else {
                    cout << "No entry found for " << name << endl;
                }
                break;

            case 4: // Deleting an entry
                cout << "Enter Name to Delete: ";
                cin.ignore();
                getline(cin, name);
                if (phonebook.erase(name)) {
                    cout << "Entry deleted successfully.\n";
                } else {
                    cout << "No entry found for " << name << endl;
                }
                break;

            case 5: // Displaying all entries
                cout << "\nPhonebook Entries:\n";
                for (const auto& entry : phonebook) {
                    cout << "Name: " << entry.first << ", Phone Number: " << entry.second << endl;
                }
                break;

            case 6: // Exit
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}*/

/*#include<iostream>      // list in function in c++
#include<list>
using namespace std;

void addtask(list<string> & l, string task){   // list pass by reference to function to acess actual value
    l.push_back(task);             // adding task to the list 
}
 void displaytask(list<string> & a) {
    for(auto & b: a)
    {
        cout<<b<<" ";
    }
 }
 void removetask(list<string> &r,string task){
   
     r.remove(task);                    // removing task with method
   
 }

int main()
{
    list<string> abc;

    addtask(abc,"task1");
    addtask(abc,"task2");
    displaytask(abc);
    removetask(abc,"task2");
    displaytask(abc);
}*/

/*#include<iostream>      // maps in function in c++
#include<map>
#include<string>
using namespace std;

void addstudents(map<string,char> & m,string s, char a)
{
    m[s] = a;
}
void display(map<string,char> & dis,string n){

    cout<<"student name: "<<n<<" grade : "<<dis[n]<<endl;
}
void findstudent(map<string,char> & find, string stud){
    if (find.find(stud)!=find.end()){

        cout<<"details of the specific student: "<<endl;
        cout<<"student : "<<stud<<" grade : "<<find[stud]<<endl;
    }
}

int main(){
    map<string,char> students;
    addstudents(students,"yasir",'C');
    addstudents(students,"salman",'B');
    addstudents(students,"nauman",'A');

    display(students,"yasir");
    display(students,"salman");
    display(students,"nauman");
   
    cout<<endl;
    findstudent(students,"yasir");
}*/

/*#include<iostream>
#include<map>
using namespace std;

class phonebook{
  private:
    map<string,string> contacts;

    public:
     void add( const string & nam,const string & cont)
     {
        contacts[nam] = cont;
     }
     void search(const string & name)
     {
        auto it = contacts.find(name);
        if (it != contacts.end())
        {
            cout<<"\n phone no: "<<it->second<<endl;
        }
     }
     void display()
     {
        for(auto & pair : contacts)
        {
            cout<<"name : "<<pair.first<<" phone no : "<<pair.second<<endl;
        }
        
     }
};

int main ()
{
    phonebook contactlist;
    string name;

    contactlist.add("yasir","0343452893");
    contactlist.add("nauman","0342520828");
    contactlist.add("salman","0313424588");

    contactlist.display();

    cout<<"after searching : "<<endl;
    cout<<"enter the name to find phone no: ";
    getline(cin,name);
    contactlist.search(name);
}*/

/*#include<iostream>
#include<vector>
#include<map>
#include<set>
using namespace std;

class product{
 public:
    string name;
    int id; 
    int quantity;
    product(){}
   product(string n, int Id, int q): name(n), id(Id), quantity(q){}
};

class inventory{
    public:
      vector<product> products;
      map<int,product> productsmap;
      set<string> productset;
    
    void addproducts(string name, int id, int quantity)
    {
        product p(name, id, quantity); 
        // pass the p object to the vector
        products.push_back(p);
        productsmap[id]=p;  // store the product in map Id as a key
        productset.insert(name); // inserting the name of product in set
    }
    void update_product_quantity(int id, int quantity)
    {      // check this Id product is present or not
        if (productsmap.find(id)!=productsmap.end())
        {   // update the quantity of product in productmap
            productsmap[id].quantity=quantity;
        
           for(auto &prod: products)
         {  
            if(prod.id==id)
          { //update the quantity of product in vector 
            prod.quantity=quantity;}
        }
        }
        else{
            cout<<"product not found in the inventory!"<<endl;
        }
    }
    void display_products()
    {  for (auto & product: products)
      { // printing the elements of the vector about product
        cout<<"product name : "<<product.name<<endl;
        cout<<"products Id : "<<product.id<<endl;
        cout<<"products quantity : "<<product.quantity<<endl;
        cout<<"**********************"<<endl;
     } 
     }
     void findproduct_byId(int id)
     {
        if (productsmap.find(id)!=productsmap.end())
        {   // check the product name by Id of the product
            cout<<"searching product is : "<<productsmap[id].name<<endl;
        }
     }
     void displayunique_productname()
     {   cout<<"unique products are: "<<endl;
        for (auto & unique: productset)
        {
            cout<<unique<<endl;
        }
     }
};

int main()
{
//    int n,id,quantity;
//     string name;
    inventory products;
    products.addproducts("lifeboy",123333,10);
    products.addproducts("lux",223422,15);
    products.addproducts("bonus",777877,20);
    // cout<<"how many products you want to enter to inventory: ";
    // cin>>n;
    // for(int i=0; i<n; i++)
    // {   
    //     cout<<"enter the name of the product: ";
    //     cin>>name;
    
    //     cout<<"enter the Id : ";
    //     cin>>id;
    //     cout<<"enter the quantity : ";
    //     cin>>quantity;
    //     products.addproducts(name, id, quantity);
    // }

    products.display_products();

    products.update_product_quantity(123333,34);
    products.findproduct_byId(223422);
    products.displayunique_productname();

    products.display_products();
}*/

