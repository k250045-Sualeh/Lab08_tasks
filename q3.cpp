#include<iostream>
using namespace std;

class ComplexNumber{
    private:
        double real;
        double imag;
    public:
        ComplexNumber(double r=0,double i=0): real(r), imag(i){}

        ComplexNumber operator+(const ComplexNumber &other){
            return ComplexNumber(real+other.real,imag+other.imag);
        }
        ComplexNumber operator-(const ComplexNumber &other){
            return ComplexNumber(real-other.real,imag-other.imag);
        }
        ComplexNumber operator*(const ComplexNumber &other){
            return ComplexNumber((real*other.real)-(imag*other.imag),(real*other.imag)+(imag*other.real));
        }
        bool operator==(const ComplexNumber& other){
            return(real==other.real&&imag==other.imag);
        }     
        void display(){
            if(imag>=0)
            cout<<real<<"+"<<imag<<"i"<<endl;
            else
            cout<<real<<"-"<<-imag<<"i"<<endl;
        }
};
int main(){
    double r1,i1,r2,i2;
    int choice;
    cout<<"Enter Real and Imaginary part for Number 1(with space)";
    cin>>r1>>i1;
    ComplexNumber c1(r1,i1);

    cout<<"Enter Real and Imaginary part for Number 2(with space)";
    cin>>r1>>i2;
    ComplexNumber c2(r1,i2);

    cout<<"Choose an operation"<<endl;
    cout<<"1.Addition(=)\n2.Subtraction(-)\n3.Multiplication\n4.Equality check(==)\n";
    cout<<"Enter choice(1-4): ";
    cin>>choice;

    cout<<"\nResult:";
    switch(choice){
        case1:{
            ComplexNumber res=c1+c2;
            res.display();
            break;
        }
        case 2:{
            ComplexNumber res=c1-c2;
            res.display();
            break;
        }
        case3:{
            ComplexNumber res=c1*c2;
            res.display();
            break;
        }
        case4:{
            if(c1==c2)cout<<"The number are identical"<<endl;
            else
            cout<<"The numbers are different"<<endl;
            break;
        }
        default:
            cout<<"invalid choice!";
    }
    return 0;
}