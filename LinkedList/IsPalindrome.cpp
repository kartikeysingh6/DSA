//234. Is LL a Palindrome?

#include<bits/stdc++.h>
using namespace std;

class Node{public: int val; Node* next; Node(int x){val=x;next=NULL;}};

//O(n) & O(n)
bool isPalindrome_Stack(Node* head) {
    if(head==NULL || head->next==NULL)
        return true;
    
    stack<int> st;
    for(Node* i=head;i!=NULL;i=i->next)
        st.push(i->val);
    for(Node* i=head;i!=NULL;i=i->next){
        if(i->val != st.top())  //If curr != stack's top -> false
            return false;
        st.pop();
    }
    return true;
}

//Use slow and fast to get to middle of LL, then reverse 1st or 2nd half
//and simple compare them O(n) & O(1)
Node* reverseLinkedList(Node* head) {
    // Check if the list is empty or has only one node
    if (head == NULL || head->next == NULL) {
        return head;  // No change is needed; return the current head
    }

    // Recursive step: Reverse the remaining part of the list and get the new head
    Node* newHead = reverseLinkedList(head->next);

    // Store the next node in 'front' to reverse the link
    Node* front = head->next; 

    // Update the 'next' pointer of 'front' to point to the current head
    front->next = head;

    // Set the 'next' pointer of the current head to null to break the original link
    head->next = NULL;

    // Return the new head obtained from the recursion
    return newHead;
}

bool isPalindrome(Node* head) {
    if (!head || !(head->next))
        return true;

    Node* slow = head;
    Node* fast = head;

    // Traverse the linked list to find the middle using slow and fast pointers
    while (fast->next && fast->next->next) {
        slow = slow->next;       // Move slow pointer one step at a time
        fast = fast->next->next; // Move fast pointer two steps at a time
    }

    // Reverse the second half of the linked list starting from the middle
    Node* newHead = reverseLinkedList(slow->next);

    // Pointer to the first half
    Node* first = head;

    // Pointer to the reversed second half
    Node* second = newHead;

    // Compare data values of nodes from both halves
    while (second != NULL) {
        if (first->val != second->val) {
            // If values do not match, the list is not a palindrome
            reverseLinkedList(newHead);  // Reverse the second half back to its original state
            return false;
        }

        first = first->next;
        second = second->next;
    }

    // Reverse the second half back to its original state
    reverseLinkedList(newHead);

    return true;
}

int main(){

}