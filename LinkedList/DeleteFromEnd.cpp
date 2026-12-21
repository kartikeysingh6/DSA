//19. Given n delete from nth position from the end
// 1<=n<=Total elements

#include<bits/stdc++.h>
using namespace std;

class Node{public: int val;Node* next; Node(int x){val=x;}; Node(int x,Node* y){val=x, next=y;}};

//Brute Force -> Traverse the list to find total size S
//Delete S-N+1th node

//Use 2 pointers one ahead by n units and iterate
Node* removeNthFromEnd(Node* head, int n) {
        Node* dummy=new Node(0,head);   //To avoid empty or 1 element list
        
        Node* behind=dummy;
        Node* ahead=dummy;
        
        for(int i=0;i<=n;i++){  //ahead is ahead by n+1 steps intentioanlly 
            ahead=ahead->next;
        }
        while(ahead!=nullptr){  //both move together, when ahead==NULL, behind is 1 behind toDelete
            ahead=ahead->next;
            behind=behind->next;
        }
        Node* toDelete=behind->next;
        behind->next=toDelete->next;
        delete toDelete;
        return dummy->next; //return head i.e dummy->next;
    }

int main(){

}