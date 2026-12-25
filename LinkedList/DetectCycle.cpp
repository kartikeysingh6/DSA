// 141. Linked List Cycle

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
  int val;
  Node *next;
  Node(int x) {
    val = x;
    next = NULL;
  }
};

bool hasCycle_Hash(Node *head) {
  unordered_map<Node *, bool> mp;
  for (Node *i = head; i != NULL; i = i->next) {
    if (mp.find(i) != mp.end()) {
      return true;
    } else {
      mp[i] = true;
    }
  }
  return false;
}

// If slow and fast meet = loop else not
bool hasCycle_SF(Node *head) {
  Node *slow = head;
  Node *fast = head;
  do { // Do while loop to void failing immediately as they start same
    if (!slow || !fast ||
        !fast->next) // slow/fast/fast->next is NULL, only when no loop
      return false;

    slow = slow->next;       // move by 1
    fast = fast->next->next; // move by 2
  } while (slow != fast);
  return slow;
}

int main() {}