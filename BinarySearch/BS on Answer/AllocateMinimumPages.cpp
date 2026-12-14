/*875. Koko Eating Banana
Minimize maximum number of pages a student reads
1. Each student must've 1 book atleast
2. Students cannot share a book
3. Continuous book allocation
eg: 10 20 30 40, k=2 
-> s1: 10 (10); s2: 20,30,40 (90) max = 90
-> s1: 10,20 (30); s2: 30,40 (70) max = 70
-> s1: 10,20,30 (60); s2: 40 (40) max = 60
answer = 60
*/
#include<bits/stdc++.h>
using namespace std;

//Answer lies between 0 and sum(arr)
//But 0 is not possbile due to Rule.1 so it will be max(arr)
//sum(arr) is also not possible due to Rule.1 so it'll be sum(arr)-min(arr)
//Try Binary/Linear Flow and check if students required to form mx is <=k
bool isValid(vector<int> &arr, int k, int mx){
    int stud=1;
    int sum=0;
    for(int i=0;i<arr.size();i++){
        sum+=arr[i];
        if(sum>mx){
            stud++;
            sum=arr[i];
        }
        if(stud>k)
            return false;
    }
    return true;
}

int allocateMin_BF(vector<int> &arr,int k){
    int n=arr.size();
    if(k>n) return -1;  //If students are more than books it's impossible

    int maxi=arr[0];
    int sum=0;
    for(const int &i:arr){
        maxi=max(maxi,i);
        sum+=i;
    }

    for(int i=maxi;i<=sum;i++){
        if(isValid(arr,k,i))
            return i;
    }
    return -1;
}

int allocateMin_BS(vector<int> &arr,int k){
    int n=arr.size();
    if(k>n) return -1;  //If students are more than books it's impossible

    int l=arr[0];   //maximum of array
    int r=0;    //sum of array
    for(const int &i:arr){
        l=max(l,i);
        r+=i;
    }

    int ans=-1;
    while(l<=r){
        int mid=l+(r-l)/2;
        if(isValid(arr,k,mid)){
            ans=mid;
            r=mid-1;
        }
        else
            l=mid+1;
    }
    return ans;
}

int main(){
    vector<int> arr={10,20,30,40};
    arr={12, 34, 67, 90};
    int k=2;
    cout<<allocateMin_BS(arr,k);
}