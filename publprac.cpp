#include<iostream>
#include<string>
using namespace std;
class Publication{
    private:
    string title;
    float price;

    public:
    void add(){
        cout<<"enter title:";
        cin.ignore();
        getline(cin,title);
        cout<<endl<<"enter price:";
        cin>>price;
        if(price<=0){
            cout<<"price cant be negative set to 0";
            price=0;
        }
    }
    void display() const{
        cout<<title;
        cout<<price;
    }
};
class Book : public Publication{
    private:
    int pagecount;
    public:
    void addbook(){
        try{
            add();
            cout<<"enter total page:";
            cin>>pagecount;
            if(pagecount<=0){
                throw pagecount;
            }

        }
        catch(...){
            cout<<"handled";
            pagecount=0;
        }
        }
    void displaybook() const{
        display();
        cout<<"total page are"<<pagecount;

    }

};
class Tape: public Publication{
    private:
    float duration;
    public:

    void addtape(){
        try{
            add();
            cout<<"enter duration of tape";
            cin>>duration;
            if(duration<=0){
                throw duration;
            }

    }
        catch(...){
            cout<<"handled";
            duration=0;
        }
    }
    void displaytape()const{
        display();
        cout<<"duration is:"<<duration;
    }
};
int main(){
    Book books[10];
    Tape tapes[10];
    int choice=0, boook_count=0,tape_count=0;
    while(choice!=5){
        cout<<"Book Publication System:"<<endl;
        cout<<"1.Add Book"<<endl;
        cout<<"2.Add Tape"<<endl;
        cout<<"3.Display Books"<<endl;
        cout<<"4.Display Tapes"<<endl;
        cout<<"5.exit"<<endl;
        cin>>choice;

        switch(choice){
            case 1: if (boook_count<10){
                books[boook_count].addbook();
                boook_count++;
                }
                else{
                    cout<<"its full"<<endl;
                }
                break;
            case 2: if (tape_count<10){
                tapes[tape_count].addtape();
                    tape_count++;
                }
                else{
                    cout<<"its full"<<endl;
                }
                break;
            case 3:if(boook_count==0){
                cout<<"its empty"<<endl;
                }
                else{
                    for (int i = 0; i < boook_count; i++)
                    {
                        books[i].displaybook();
                    }
                    
                }
                break;
            case 4:if(tape_count==0){
                cout<<"its empty"<<endl;

                }
                    else{
                    for (int i = 0; i < tape_count; i++)
                    {
                        tapes[i].displaytape();
                    }
                
                    }
                    break;
            case 5:
                cout<<"exit the system";
                break;
            default:
                cout<<"Invalid Choice choose again"<<endl;

        }

    }
    return 0;

}