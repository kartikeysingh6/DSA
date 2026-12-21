//61. Given the head of a linked list, rotate the list to the right by k places.

#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int x) : val(x), next(NULL) {}
};

//O(n*K) & O(1) -> Just put last node at start k times
Node* rotateRight_BF(Node* head, int k) {
    // If list is empty or has only one node or no rotation needed then no changes needed
    if (!head || !head->next || k == 0) 
        return head;

    // Repeat the rotation process k times
    for (int i = 0; i < k; i++) {
        // Initialize two pointers to traverse the list
        Node* curr = head;
        Node* prev = NULL;

        // Traverse to the last node
        while (curr->next) {
            prev = curr;
            curr = curr->next;
        }

        // Detach the last node and place it at the beginning
        prev->next = NULL;
        curr->next = head;
        head = curr;
    }

    // Return the rotated head
    return head;
}

//Logic is to make (len-k)%len th element point to next and ahead of it is new head
Node* rotateRight(Node* head, int k) {
    // If list is empty or has only one node or no rotation needed then no changes needed
    if (!head || !head->next || k == 0)
        return head;

    // Initialize length and tail pointer
    int length = 1;
    Node* tail = head;

    // Traverse to find the tail and length
    while (tail->next) {
        tail = tail->next;
        length++;
    }

    // Make it a circular linked list
    tail->next = head;

    // Effective rotations needed
    k = k % length;

    // Traverse to the new tail (length - k - 1 steps from head)
    int stepsToNewTail = length - k;
    Node* newTail = head;
    for (int i = 1; i < stepsToNewTail; i++)
        newTail = newTail->next;


    // Set the new head
    Node* newHead = newTail->next;

    // Break the circle
    newTail->next = NULL;

    return newHead;
}


// Driver code
int main() {
    // Creating the linked list 1->2->3->4->5
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    int k = 2;

    Node* result = rotateRight(head, k);

    // Printing the rotated list
    while (result) {
        cout << result->val << " ";
        result = result->next;
    }
    return 0;
}
