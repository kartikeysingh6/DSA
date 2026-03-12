#include<bits/stdc++.h>
using namespace std;

class Complex{
    int a,b;
public:
    Complex(){
        a=0;b=0;
    }
    Complex(int a,int b){
        this->a=a;this->b=b;
    }
    void set(int x,int y){
        a=x;
        b=y;
    }
    void show(){
        cout<<a<<"+i"<<b<<endl;
    }
    friend Complex operator+(Complex,Complex);
    //passed address so that it can reflect back
    friend Complex operator++(Complex&);
    friend Complex operator++(Complex&,int);
};

Complex operator+(Complex C1, Complex C2){
    Complex temp;
    temp.a=C1.a+C2.a;
    temp.b=C1.b+C2.b;
    return temp;
}

Complex operator++(Complex &X){
    Complex temp;
    temp.a=++X.a;
    temp.b=++X.b;
    return temp;
}

Complex operator++(Complex &X,int){
    Complex temp;
    temp.a=X.a++;
    temp.b=X.b++;
    return temp;
}

int main(){
    Complex d1(1,2);
    cout<<"D1: ";
    d1.show();
    Complex d2(5,8);
    cout<<"D2: ";
    d2.show();
    Complex jod=d1+d2;  //Complex jod=operator+(d1,d2);
    cout<<"SUM: ";
    jod.show();

    cout<<endl;

    Complex c1;
    c1.set(9,3);
    cout<<"C1: ";
    c1.show();
    Complex c2=++c1;    //Complex c2=operator++(c1);
    cout<<"++C1: ";
    c2.show();
    cout<<"C1: ";
    c1.show();

    cout<<endl;

    Complex s1;
    s1.set(5,6);
    cout<<"S1: ";
    s1.show();
    //Complex s2=s1++;    //Complex s2=operator++(s1,int_value);  int_value can be 69,0,100,-3,2,etc..
    Complex s2=operator++(s1,69);
    cout<<"S1++: ";
    s2.show();
    cout<<"S1: ";
    s1.show();

}