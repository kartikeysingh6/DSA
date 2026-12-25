// 142. Linked List Cycle II - Given the head of a linked list, return the node
// where the cycle begins. If there is no cycle, return null.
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

// O(n) & O(n)
Node *detectCycle_Hash(Node *head) {
  unordered_map<Node *, bool> visited;
  for (Node *i = head; i != NULL; i = i->next) {
    if (visited[i])
      return i;
    visited[i] = true;
  }
  return nullptr;
}

// We can also detect the cycle causing node
/*
   x          y
 -------*------------
        |           |
        |           |
        --------*----
        z

    slow travelled = x+y
    fast travelled = x+y+z+y
    also distance covered by fast = twice of slow => x+2y+z = 2x+2y => z=x
    put one pointer at head one at intersection and travel 1 step each they will
 meet at cycle causing node
*/
Node *detectCycle_SF(Node *head) {
  Node *slow = head;
  Node *fast = head;
  do {                        // To avoid initial failure as both are same
    if (!fast || !fast->next) // if anything reaches null => no cycle
      return nullptr;

    slow = slow->next;       // 1x Speed
    fast = fast->next->next; // 2x Speed
  } while (slow != fast);

  slow = head; // Move slow to head and move them 1-by-1
  while (slow != fast) {
    slow = slow->next;
    fast = fast->next;
  }
  return fast;
}

int main() {}