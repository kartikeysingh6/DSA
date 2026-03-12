//215. Kth Largest element in Array

#include<bits/stdc++.h>
using namespace std;

//BF - Sort the elements and return n-k-1th element
//O(nlogn)

//Better 
int kthlargest(vector<int> &arr, int k){
    priority_queue<int> pq(arr.begin(),arr.end());  //O(n)
    int ans=0;

    while(k--){
        ans=pq.top();
        pq.pop();
    }

    return ans;
}

//Best
int kthlargest2(vector<int> &arr, int k){
    priority_queue<int, vector<int>, greater<int>> pq;  //minheap
    int ans=0;

    for(const int &i:arr){
        pq.push(i);
        if(pq.size()>k) //just maintain a min-heap of size k
            pq.pop();   //keep removing top element
    }

    return pq.top();
}

int main(){
    vector<int> arr={3,2,1,5,6,4};
    cout<<kthlargest(arr,2);
}