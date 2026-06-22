#include<iostream>
#include<vector>
#include<fstream>
using namespace std;
class patient
{
    public:
     string name;
     int age;
     string disease;
     long contact;
     patient():name(""),age(0),disease(""),contact(00000){}
     patient(string n,int a,string d,long c):name(n),age(a),disease(d),contact(c){}

    void display()
    {
        cout<<"Name of patient is : "<<name<<endl;
        cout<<"disease : "<<disease<<endl;
        cout<<"contact is : "<<contact<<endl;
    }
    
};
class doctor
{
    public:
     string drName;
     string speciality;
     long charges;

    doctor():drName(""),speciality(""),charges(0){}
    doctor(string n,string s,long c):drName(n),speciality(s),charges(c){}

    void disp()
    {
        cout<<"Doctor Name: "<<drName<<endl;
        cout<<"Specialize in : "<<speciality<<endl;
        cout<<"charges : "<<charges<<endl;
    }
};
class admin:public patient, public doctor
{
    public:
    vector<patient> patients;
    vector<doctor> doctors;
    static int Allpatients;

    void newPatient()
    {
        cout<<"enter name of patient: ";
        getline(cin,name);
        cout<<"enter age of patient: ";
        cin>>age;
        cin.ignore();
        cout<<"enter disease of patient: ";
        getline(cin,disease);
        cout<<"enter contact no : ";
        cin>>contact;
        cin.ignore();
        
        patients.emplace_back(name,age,disease,contact);

        ofstream file("hospital.txt",ios::app);

        if (file)
       {
        file<<"********* Addition of Patients ***********"<<endl;
        file<<"patient name: "<<name<<endl;
        file<<"age : "<<age<<endl;
        file<<"disease : "<<disease<<endl;
        file<<"contact : "<<contact<<endl;
        Allpatients++;
        }
        file.close();
    }
    void AddDoctor()
    {    
        cout<<"enter Doctor name: ";
        getline(cin,drName);
        cout<<"enter speciality of Dr: ";
        cin.ignore();
        getline(cin,speciality);
        cout<<"enter charges of this dr : ";
        cin>>charges;

        doctors.emplace_back(drName,speciality,charges);

        ofstream File("hospital.txt",ios::app);
        if(File)
        {
            File<<"********* Addition of Doctors ***********"<<endl;
            File<<"Dr Name : "<<drName<<endl;
            File<<"Dr speicality : "<<speciality<<endl;
            File<<"charges or fees of DR : "<<charges<<endl;
        }
    }
    void appointment()
    {
       
        
    }
     void alladmissions()
    {
        cout<<"TODAy total admission in the hospital is : "<<Allpatients<<endl;
    }

};
int admin::Allpatients = 0;

int main()
{
    admin ab;
    ab.newPatient();
    ab.AddDoctor();
    ab.display();
    ab.disp();
    ab.alladmissions();

    return 0;
}