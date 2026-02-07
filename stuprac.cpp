/*
Experiment Number 2 : Develop a program in C++ to create a database of
student’s information system
containing the following information: Name, Roll number, Class, Division,
Date of Birth, Blood group,
Contactaddress, Telephone number, Driving license no. and other. Construct
the database with
suitable member functions. Make use of constructor, default constructor,
copy constructor,
destructor, static member functions, friend class, this pointer, inline
code and dynamic
memory allocation operators-new and delete as well as exception handling.
*/
#include<iostream>
#include<string>
using namespace std;
class StudData{
    string address;
    int telno;
    int dlno;
    friend class student;

    public:

    void getStudData(){
        cout<<"enter address";
        cin.ignore();
        getline(cin,address);
        cout<<"enter telno:"<<endl;
        cin>>telno;
        cout<<"enter dlno:"<<endl;
        cin>>dlno;
    } 
    void displayStudData(){
        cout<<"address is:"<<address<<endl;
        cout<<"tel no:"<<telno<<endl;
        cout<<"dl no is:"<<dlno<<endl;
    }

};
class Student{
    string name;
    int RollNo;
    string cls;
    char* division;
    string dob;
    char* bloodgroup;
    static int count;

    public:
    Student(){
        name=" ";
        RollNo=0;
        cls=" ";
        division=new char[10];
        dob="dd/mm/yyyy";
        bloodgroup=new char[5];

    }
    ~Student(){
        delete[] division;
        delete[] bloodgroup;
        count--;
    }
    static int getcount(){
        return count;
    }
    void getdata(StudData*);
    void dispdata(StudData*);

};
int Student:: count=0;