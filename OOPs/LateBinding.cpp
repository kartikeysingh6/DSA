#include <bits/stdc++.h>
using namespace std;

class Baap {
public:
  virtual void dikhao() { cout << "Gajhodhar" << endl; }
  void dikhao(string s) { cout << "Wassup: " << s << endl; }
  virtual void dikhao(int x) {}
};

class Baccha : public Baap {
public:
  void dikhao() { cout << "Niko Bellic" << endl; }

  void dikhao(int x) { cout << x * x << endl; }
};

int main() {
  Baccha b1;
  Baap *bp;
  bp = &b1;

  bp->dikhao(); // Late Binding pointr jiko point krra hai vo aadhar h @Runtime
  bp->dikhao("Mahi"); // Correct coz of Late Binding
  bp->dikhao(4);      // Late Binding
}
