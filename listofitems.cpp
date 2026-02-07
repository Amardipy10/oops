// 7.Write C++ program using STL for sorting and searching user defined records such as Item records
//  (Item code, name, cost, quantity etc) using vector container.
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class Item{
    private:
    int id;
    string name;
    float price;
    int quantity;

    public:
    Item(int i, string n, float p, int q){
        id=i;
        name=n;
        price=p;
        quantity=q;

    }
    int getid() const{
        return id;
    }
    string getname() const{
        return name;
    }
    float getprice() const{

        return price;
    }
    int getquantity() const{
        return quantity;
    }
    void display() const{
        cout<<"id:"<<id<<"name:"<<name<<"price:"<<price<<"quantity:"<<quantity<<endl;
    }
};
void displayItems(const vector<Item>& items){
    cout<<"----items are-------"<<endl;
    for(const auto& item : items){
        item.display();
    }
    
}

int main(){
    vector <Item> items={
        Item(101,"Laptop",44444.322,3),
        Item(102,"Comp",78899,9)

    };
    cout<<"Original Records";
    displayItems(items);
    int searchcode;
    cin>>searchcode;
    bool found=false;
    for(const auto& item: items){
        if (item.getid()==searchcode)
        {
            cout<<"found";
            item.display();
            found=true;
            break;
        }
        
    }
    if(!found){
        cout<<"not found";

    }
    return 0;


}