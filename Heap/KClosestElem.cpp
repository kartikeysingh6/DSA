//658. Find K Closest Elements

#include<bits/stdc++.h>
using namespace std;

vector<int> topk(vector<int> &arr, int k,int x){
    priority_queue<pair<int,int>> pq;   //maxheap we keep on removing to get k closest
    vector<int> ans;
    for(const int &i:arr){
        pq.push({abs(x-i),i});
        if(pq.size()>k){
            pq.pop();
        }
    }

    while(!pq.empty()){
        ans.push_back(pq.top().second);
        pq.pop();
    }


    sort(ans.begin(),ans.end());    //question asks us to sort the answer vector
    return ans;
}

int main(){
    vector<int> arr={3,2,1,5,6,4};
    vector<int> ans = topk(arr,4,3);
}