#include <bits/stdc++.h>
using namespace std;

class A {
public:
  A() {
    cout << "Hello from A\n";
    ;
  }
  ~A() { cout << "A died\n"; }
};

class B : public A {
public:
  B() { // Actually B():A()
    cout << "Hello from B\n";
  }
  ~B() { cout << "B died\n"; }
};

int main() {
  // Constructor-> Child is run first but it immediately calls parent's
  // Destructor-> Child is run first but it calls parent's @ v.last
  /*NOTE: Make sure if you've parameterized constructor
  A(int x){cout<<"Hello from A"<<x<<endl;}
  only then do B():A(4){cout<<"Hello from B\n"}*/
  B obj;
}