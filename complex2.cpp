#include<iostream>
using namespace std;
class Complex{
private:
    double real,imag;
public:
    Complex(): real(0),imag(0){}
    Complex(double r, double i):real(r),imag(i){} 

    Complex operator+(const Complex& other){
        return Complex(real+other.real,imag+other.imag);
    }

    Complex operator*(const Complex& other){
        return Complex(real*other.real-imag*other.imag,real*other.imag+imag+other.real);
    }

    friend istream& operator>>(istream& in, Complex& c){
        in>>c.real>>c.imag;
        return in;

    }
    friend ostream& operator <<(ostream& out, Complex& c){
        out<<c.real<<"+"<<c.imag<<"i"<<endl;
        return out;
    }


    
};
    int main(){
        Complex c1,c2,sum,product;
        cout<<"first complex:"<<endl;
        cin>>c1;
        cout<<"sec complex:"<<endl;
        cin>>c2;
        sum=c1+c2;
        cout<<sum;
        product=c1*c2;
        cout<<product;
        return 0;


    }
