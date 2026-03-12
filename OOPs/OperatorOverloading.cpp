#include<bits/stdc++.h>
using namespace std;

class Complex{
    int a,b;
public:
    Complex(int x=0,int y=0){
        a=x;
        b=y;
    }

    void show(){
        cout<<a<<"+i"<<b<<endl;
    }

    Complex operator+(Complex c){
        Complex x;
        x.a=a+c.a;
        x.b=b+c.b;
        return x;
    }
    Complex operator -(){
        Complex x;
        x.a=-a;
        x.b=-b;
        return x;
    }
    Complex operator ++(){
        Complex x;
        x.a=++a;
        x.b=++b;
        return x;
    }
    Complex operator ++(int){   //We can swap the int but then ++C1 will work like C1++ and vice versa, so whenever we
        Complex x;              //operate on function that does alpha++ use int in its argument
        x.a=a++;
        x.b=b++;
        return x;
    }
};

int main(){
    Complex c1(9,3);
    Complex c2={4,8};

    Complex sum=c1+c2;  //sum=c1.operator+(c2);
    sum.show();

    Complex c1neg=-c1;  //c1neg=c1.operator-();
    c1neg.show();

    Complex c1pre=++c1; //c1pre=c1.operator++();
    c1pre.show();
    c1.show();

    Complex c2post=c2++;//c2post=c2.operator++(7);
    c2post.show();
    c2.show();
}