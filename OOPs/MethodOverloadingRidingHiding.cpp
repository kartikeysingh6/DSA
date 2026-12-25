#include <bits/stdc++.h>
using namespace std;

class Baap {
public:
  void dikhao() { cout << "Gajhodhar" << endl; }
  void dikhao(string s) { cout << s << endl; }
};

class Baccha : public Baap {
public:
  void dikhao() { cout << "Niko Bellic" << endl; }

  void dikhao(int x) { cout << x * x << endl; }
};

class Parent;

int main() {
  Baccha b1;
  b1.dikhao();  // Overriding- Latest version runs (Child's NOT Parent's)
  b1.dikhao(4); // Overloading- Same name wid diff params in class Baccha
  // b1.dikhao("Joe");	//Hiding- dikhao(string s) inherited but didn't run
  // due to Early binding and will give Error, EB only
  // checks caller's type and function's name.
  // So basically failure of running parent's function wid same name is Hiding
  Baccha b2;
  Baap *bp = &b2;
  bp->dikhao(); // Early Binding always happens Baap's dikhao()
  // bp->dikhao(4);		//Early Binding pointer's type is looked and
  // dikhao(int) DNE
  bp->dikhao("Joe"); // Early Binding now it'll work
}
