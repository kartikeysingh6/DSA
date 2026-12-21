//21. Given two sorted LLs, merge them and return head

#include<bits/stdc++.h>
using namespace std;

class Node{ 
    public: 
    int x; 
    Node* next;

    Node(int x){
        this->x=x;
        this->next=0L;  //NULL is same as 0, hence better to use nullptr
    }

};
Node* head1=NULL;
Node* head2=nullptr;

//Brute Force approach would be to fking put in array 
//do everything on array and make LL form array

//O(n+m) & O(1)
Node* mergeTwoLists(Node* l1, Node* l2) {
    Node* ans=new Node(0);
    Node* dummy=ans;
    while(l1!=nullptr && l2!=nullptr){
        if(l1->x < l2->x){
            ans->next=l1;
            l1=l1->next;
        }
        else{
            ans->next=l2;
            l2=l2->next;
        }
        ans=ans->next;
    }
    while(l1!=NULL){
        ans->next=l1;
        ans=ans->next;
        l1=l1->next;
    }
    while(l2!=NULL){
        ans->next=l2;
        ans=ans->next;
        l2=l2->next;
    }
    return dummy->next;
}

int main(){
    head1 = new Node(3);
    head1->next = new Node(11);
    head1->next->next = new Node(41);
    head1->next->next->next = new Node(592);
    head1->next->next->next->next = new Node(6000);

    head2 = new Node(-5);
    head2->next = new Node(21);
    head2->next->next = new Node(49);
    head2->next->next->next = new Node(50);
    head2->next->next->next->next = new Node(994);

    cout<<endl;
    
    Node* head=mergeTwoLists(head1,head2);
    for(Node* i=head;i!=NULL;i=i->next)   cout<<i->x<<", ";
    
}