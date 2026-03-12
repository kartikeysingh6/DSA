//Heap (aka Priority Queue) is basically a complete binary tree (leftmost filled of last lvl)
//This property makes it very easy to store in array

//Left child of i = 2i+1
//Right child of i = 2i+2
//Parent of i = floor((i-1)/2)

//Min heap -> Parent is smaller(or same) than kids
//Max heap -> Parent is bigger(or same) than kids
#include<bits/stdc++.h>
using namespace std;

class MinHeap{
public:
    vector<int> arr;

public:
    int left(int i){return 2*i+1;}
    int right(int i){return 2*i+2;}
    int parent(int i){return (i-1)/2;}

    //O(height)
    void insert(int x){
        arr.push_back(x);

        //We stop when we reach root or parent > current
        //else keep swapping and goto parent
        for(int i=arr.size()-1; i!=0 && arr[parent(i)]>arr[i] ;){
            swap(arr[parent(i)],arr[i]);
            i=parent(i);
        }
    }

    //O(n)
    void show(){
        for(int i=0;i<arr.size();i++)
            cout<<arr[i]<<", ";
    }

    //A function to remove violations in MinHeap logic top to down
    //MinHeapify(i) assumes that the subtrees (left and right) are already valid, 
    //but current node i might be too large. It fixes this by sinking the value down.
    //O(height)
    void MinHeapify(int i){

        //Idea is to find smallest amongst i, left(i) and right(i)
        int lft = left(i), rgt = right(i);
        int smallest = i;
        if(lft<arr.size() && arr[lft]<arr[smallest])
            smallest = lft;
        if(rgt<arr.size() && arr[rgt]<arr[smallest])
            smallest = rgt;
        
        //if smallest is NOT i, then theres a violation and swap with smallest
        //recursively call the smallest subtree and check violation there.
        if(smallest!=i){
            swap(arr[smallest],arr[i]);
            MinHeapify(smallest);
        }
    }

    //O(1)
    int getMin(){
        if(arr.size()==0){
            cout<<"Empty heap";
            return 0;
        }
        return arr[0];
    }

    //O(height)
    int popMin(){
        if(arr.size()==0){
            cout<<"Empty heap";
            return 0;
        }
        //we cannot just remove first element
        //we swap it with last and pop the last
        int ans = arr[0];
        swap(arr[0],arr[arr.size()-1]); 
        arr.pop_back();

        //after popping there will be violation at root
        MinHeapify(0);

        return ans;
    }

    //We cannot us heapify because we go uphere
    //Since we are decreasing it must look up for validity
    //O(height)
    void decreaseKey(int indx,int val){
        if(indx<0 || indx>=arr.size()){
            cout<<"indx out of range\n";
            return;
        }
        arr[indx]=val;
        while(indx!=0 && arr[parent(indx)]>arr[indx]){
            swap(arr[parent(indx)],arr[indx]);
            indx=parent(indx);
        }
    }

    //O(height)
    void updateKey(int i, int newVal) {
        int oldVal = arr[i];
        arr[i] = newVal;

        if (newVal < oldVal) {
            // Use decreaseKey logic (Bubble Up)
            // Value decreased: check if it needs to move UP towards the root (no need to worry down)
            while (i != 0 && arr[parent(i)] > arr[i]) {
                swap(arr[i], arr[parent(i)]);
                i = parent(i);
            }
        } else {
            // Use increaseKey logic (Sink Down)
            // Value increased: check if it needs to move DOWN towards the leaves (no need to worry up)
            MinHeapify(i);
        }
    }

    //Logic here is to use 1. changeKey(i,-Infinity) 2. popMin()
    //O(logn + logn)
    void deleteKey(int indx){
        if(indx<0 || indx>=arr.size()){
            cout<<"indx out of range\n";
            return;
        }
        decreaseKey(indx,INT_MIN);
        popMin();
        return;
    }

    //O(height)
    void deleteKey2(int i){
        if(i<0 || i>=arr.size()){
            cout<<"indx out of range\n";
            return;
        }
        // 1. If it's the last element, just pop it.
        if (i == arr.size() - 1) {
            arr.pop_back();
            return;
        }
        // 2. Store the value of the last element
        int lastVal = arr.back();
        arr.pop_back();

        // 3. Use your updateKey logic at index i with the lastVal
        updateKey(i, lastVal); 
    }
};

//Normal way takes O(nlogn)
MinHeap BuildHeap(vector<int> arr){
    MinHeap mn;
    //Iterate normally
    for(int i=0;i<arr.size();i++)
        mn.insert(arr[i]);
    return mn;
}

//Flyod algorithm takes O(n)
//Superficially it look it'll be O(nlogn)
//But the heapify begins with 1 height and keeps increasing
//so it's not log n all the time, only for root node.
MinHeap BuildHeap2(vector<int> inp){
    MinHeap mn;
    mn.arr=inp;
    //Iterate from bottom rightmost internal node to root
    //since heapify checks min amongst parent, left and right
    //we don't need to check for childless nodes
    for(int i=(inp.size()-2)/2;i>=0;i--)
        mn.MinHeapify(i);
    return mn;
}

int main(){
    MinHeap mn;

    mn.insert(3);
    mn.insert(99);
    mn.insert(45);
    mn.insert(-1);
    mn.insert(13);
    mn.insert(7);
    mn.insert(488);
    
    mn.show();
    cout<<endl;
    cout<<"POPPED MIN: "<<mn.popMin()<<endl;
    cout<<endl;
    mn.show();
    cout<<endl;
    cout<<"UPDATED Index 1 to 100\n";
    mn.updateKey(1,100);
    mn.show();
    cout<<endl;
    cout<<"DELETED Index 0\n";
    mn.deleteKey2(0);
    mn.show();
    cout<<endl;

    cout<<"Used Build Heap2ss\n";
    MinHeap heap = BuildHeap({10,5,20,2,4,8});
    heap.show();
}