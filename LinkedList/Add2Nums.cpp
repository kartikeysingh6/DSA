//2. Given 2 lists add 'em up

#include<bits/stdc++.h>
using namespace std;

class Node{public: int val; Node* next; Node(int x){val=x;next=NULL;}};

Node* addTwoNumbers(Node* l1, Node* l2) {
    //Initialize a dummy node as a new node
    Node *dummy = new Node(-1); 
    Node *temp = dummy; 
    //Carry will be carried to the next new node created
    bool carry = 0;
    //Keep iterating if either of l1, l2 or carry exists
    while(l1 || l2 || carry) {
        int sum = 0; 
        if(l1) {
            sum += l1->val; 
            l1 = l1 -> next; 
        }
        //Repeat the same process for l2 as l1
        if(l2) {
            sum += l2 -> val; 
            l2 = l2 -> next; 
        }
        //Carry gets added to sum in the node (carry=sum/10)
        sum += carry; 
        carry = sum / 10; 
        temp -> next = new Node(sum % 10); ; 
        temp = temp -> next; 
    }
    return dummy -> next; 
}

void show(Node* head){
    for(Node* i=head;i!=NULL;i=i->next)
        cout<<i->val<<", ";
    cout<<endl;
}

int main(){
    Node* head1 = new Node(4);
    head1->next = new Node(0);
    head1->next->next = new Node(3);
    Node* head2 = new Node(7);
    head2->next = new Node(1);
    head2->next->next = new Node(2);
    cout<<"List1: ";
    show(head1);
    cout<<"List2: ";
    show(head2);
    cout<<"Add: ";
    show(addTwoNumbers(head1,head2));
}