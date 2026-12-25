// Delete the given node
// It's guranteed that node is not the last node

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
  int val;
  Node *next;
  Node(int x) { val = x; };
  Node(int x, Node *y) { val = x, next = y; }
};

// We need to be behind a node in order to delete it
// here we can copy the conent of next node(gurantee to exist)
// and delete the next node
void DeleteNode(Node *toDelete) {
  Node *front = toDelete->next;
  toDelete->val = front->val;
  toDelete->next = front->next;
  delete front;
  return;
}

int main() {
  Node *head = new Node(5);
  head->next = new Node(33);
  head->next->next = new Node(-74);
  head->next->next->next = new Node(8, NULL);
  for (Node *i = head; i != NULL; i = i->next)
    cout << i->val << ", ";
  DeleteNode(head->next->next);
  cout << endl;
  for (Node *i = head; i != NULL; i = i->next)
    cout << i->val << ", ";
}