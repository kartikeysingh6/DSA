#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;

    Node(int val){
        this->val=val;
        next=NULL;
    }
    Node(int value, Node* nxt){
        val=value;
        next=nxt;
    }
};

Node* head=NULL;

void InsertHead(int x){
    Node* NewNode = new Node(x,head);
    head = NewNode;
    return;
}


void Insert(int x,int n){
    if(n<=0){   //Invalid n
        cout<<"Out of range!\n";
        return;
    }
    if(n==1) {  //Insert at head
        Node* newNode = new Node(x, head);
        head = newNode;
        return;
    }

    Node* temp=head;
    for(int i=1;i<n-1;i++){     //We try to reach n-1th position so that n-1's next = newnode
        if(temp->next==NULL){   //If we reached end => n-1th is last, and nth DNE => invalid 
            cout<<"Out of range!\n";
            return;
        }
        temp=temp->next;
    }

    Node* NewNode = new Node(x,temp->next); //NewNode points to nth i.e it's the new nth (if u overtake 3rd person you're the 3rd person)
    temp->next=NewNode; //nth position = newNode
    return;
}

void InsertEnd(int x){
    Node* temp=head;
    Node* newNode = new Node(x);
    if(temp==NULL){ //If no element
        head=newNode;
        return;
    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    //We reached last element, temp is last
    
    temp->next=newNode;
    return;
}

void DeleteHead(){
    if(head==NULL){
        cout<<"List empty!\n";
        return;
    }
    Node* ahead = head->next;
    delete head;
    head = ahead;
    return;
}

void Delete(int n){
    if(n<=0){
        cout<<"Out of range!\n";
        return;
    }
    if(n==1){
        DeleteHead();
        return;
    }

    Node* temp=head;
    for(int i=1;i<n-1;i++){ //Going to n-1th node
        if(temp->next == NULL){   //If we reached end => n-1th is last, and nth DNE => invalid 
            cout<<"Out of range!\n";
            return;
        }
        temp=temp->next;
    }
    

    Node* toDelete = temp->next; //To delete nth node
    temp->next=toDelete->next;  //skipping the nth node
    delete toDelete;            //clearing it from memory
    return;
}

void DeleteEnd(){
    Node* temp=head;
    if(temp==NULL){
        cout<<"No element!\n";
        return;
    }
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    //We reached 2nd last element, temp is 2nd last
    Node* last = temp->next;
    temp->next=NULL;
    delete last;
    return;
}

//Iterative Show
void ShowI(){
    for(Node* i=head;i!=NULL;i=i->next)
        cout<<i->val<<", ";
}

//Recursive Show
void ShowR(Node* i){
    if(i==NULL){
        return;
    }
    cout<<i->val<<", ";
    ShowR(i->next);
}


int main(){
    InsertEnd(1);
    InsertHead(3);
    InsertHead(-15);
    InsertHead(2);
    InsertHead(55);
    InsertHead(5);
    ShowI();
    cout<<endl;
    Insert(43,3);
    ShowR(head);
    cout<<endl;
    Insert(-69,7);
    ShowI();
    cout<<endl;
    DeleteHead();
    ShowR(head);
    cout<<endl;
    Delete(4);
    ShowI();
    cout<<endl;
    InsertEnd(33);
    ShowI();
    cout<<endl;
    DeleteEnd();
    ShowR(head);
    cout<<endl;
}