//25. Reverse a perticular section of LL

#include <bits/stdc++.h>
using namespace std;

class Node { public:int val; Node* next; Node(int x) {val = x; next = NULL;}};

Node* reverseKGroup(Node* head, int k) {
        // Creating a dummy node to handle edge cases easily
        Node* dummy = new Node(0);
        dummy->next = head;

        // Pointer to keep track of the previous group's tail
        Node* groupPrev = dummy;

        while (true) {
            // Finding the k-th node from the groupPrev
            Node* kth = getKthNode(groupPrev, k);
            if (!kth) break;

            // Store the next group's head
            Node* groupNext = kth->next;

            // Break the chain to reverse current k-group cleanly
            Node* prev = groupNext;
            Node* curr = groupPrev->next;

            // Reversing k nodes
            for (int i = 0; i < k; i++) {
                Node* temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp;
            }

            // Connecting previous group to the reversed group
            Node* temp = groupPrev->next;
            groupPrev->next = kth;
            groupPrev = temp;
        }

        // Returning the new head
        return dummy->next;
    }

    // Helper function to find the k-th node from the current node
    Node* getKthNode(Node* curr, int k) {
        while (curr && k > 0) {
            curr = curr->next;
            k--;
        }
        return curr;
    }

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    int k = 2;

    for(Node* ans = reverseKGroup(head, k);ans!=NULL;ans=ans->next)
        cout<<ans->val<<", ";
    
    cout << endl;

    return 0;
}
