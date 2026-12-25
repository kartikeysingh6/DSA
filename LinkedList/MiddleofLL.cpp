// 876. Given a LL find middle of it if even return right one

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
  int x;
  Node *next;
  Node(int _x) {
    x = _x;
    next = NULL;
  }
};
Node *head = NULL;

// Brute Force approach would be to traverse LL and get n
// then traverse again till n/2 and return

Node *middleNode() {
  Node *slow = head;
  Node *fast = head;
  while (fast != NULL && fast->next != NULL) {
    fast = fast->next->next;
    slow = slow->next;
  }
  return slow;
}

int main() {
  head = new Node(3);
  head->next = new Node(1);
  head->next->next = new Node(41);
  head->next->next->next = new Node(592);
  head->next->next->next->next = new Node(6);

  cout << endl;
  cout << middleNode()->x;
}