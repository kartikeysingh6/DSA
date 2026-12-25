// 160. Intersection of Two Linked Lists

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

// O(n*m) & O(1)
Node *getIntersectionNode_BF(Node *headA, Node *headB) {
  for (Node *i = headA; i != NULL; i = i->next) {
    for (Node *j = headB; j != NULL; j = j->next) {
      if (i == j)
        return i;
    }
  }
  return NULL;
}

// O(n+m) & O(max(n,m))
Node *getIntersectionNode_Hash(Node *headA, Node *headB) {
  unordered_map<Node *, bool> mpA;
  for (Node *i = headA; i != NULL; i = i->next) // Saving nodes of listA
    mpA[i] = true;

  for (Node *i = headB; i != NULL;
       i = i->next) // Seeing if any node matches listB
    if (mpA[i] == true)
      return i;

  return NULL;
}

// O(n+m) & O(1)
// Find lengths of both of them then adjust the pointers by their diff
Node *getIntersectionNode_Gap(Node *headA, Node *headB) {
  int A = 0;
  int B = 0;
  for (Node *i = headA; i != NULL; i = i->next)
    A++;
  for (Node *i = headB; i != NULL; i = i->next)
    B++;

  int gap = A > B ? A - B : B - A;
  if (A > B) {
    while (gap--) {
      headA = headA->next;
    }
  } else {
    while (gap--) {
      headB = headB->next;
    }
  }

  while (headA != headB) {
    headA = headA->next;
    headB = headB->next;
  }
  return headA;
}

// Logic is to move iterator to other list's head, keep moving they'll meet
// O(n+m) & O(1)
Node *getIntersectionNode(Node *headA, Node *headB) {
  Node *tempA = headA;
  Node *tempB = headB;
  while (tempA != tempB) {
    tempA = tempA ? (tempA->next) : headB;
    tempB = tempB ? (tempB->next) : headA;
  }
  return tempA;
}

int main() {}