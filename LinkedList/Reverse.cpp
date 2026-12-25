// 206. Given a LL reverse it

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

void Reverse() {
  Node *prev = NULL;
  Node *curr = head;
  while (curr != NULL) {
    Node *front = curr->next; // saving so that when we point curr's next to
                              // prev we don't lose track of next element
    curr->next = prev;
    prev = curr;
    curr = front;
  }
  head = prev; // curr becomes NULL so our head is prev
}

void ReverseR(Node *curr) {
  // Base case: empty list or last node
  if (curr == NULL || curr->next == NULL) {
    head = curr;
    return;
  }

  ReverseR(curr->next);

  curr->next->next = curr; // reverse link
  curr->next = NULL;       // break old link
}

int main() {
  head = new Node(3);
  head->next = new Node(1);
  head->next->next = new Node(41);
  head->next->next->next = new Node(592);

  for (Node *i = head; i != NULL; i = i->next)
    cout << i->x << ", ";
  cout << endl;
  Reverse();
  for (Node *i = head; i != NULL; i = i->next)
    cout << i->x << ", ";
}