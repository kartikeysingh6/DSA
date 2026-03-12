//42. Find trapped water
#include<bits/stdc++.h>
using namespace std;

//We need to fix minimum pillar size btwn maximum on left and max on right
//O(3n) & O(2n)
int trap_presum(vector<int>& height) {
    int n=height.size();
    vector<int> maxleft(n,0);
    maxleft[0]=height[0];
    for(int i=1;i<n;i++)    maxleft[i]=max(maxleft[i-1],height[i]);

    vector<int> maxright(n,0);
    maxright[n-1]=height[n-1];
    for(int i=n-2;i>=0;i--) maxright[i]=max(maxright[i+1],height[i]);
 
    int ans=0;
    for(int i=0;i<n;i++){
        ans+=max(0,min(maxleft[i],maxright[i])-height[i]);
    }
    return ans;
}

//We don't actually need both of them we just need minimum between them
//so avoid doing min(maxleft,maxright) and instead maximum
//O(n) + O(1)
int trap(vector<int>& height) {
    int left = 0,right = height.size() - 1; //Pointers
    int ans = 0;
    int maxleft = 0,maxright = 0;           //Maximum height seen from left and right

    while (left <= right) {
        // If left bar is smaller, left side determines water level
        if (height[left] <= height[right]) {
            maxleft = max(maxleft, height[left]);
            ans += maxleft - height[left];
            left++;
        }
        // Otherwise, right side determines water level
        else {
            maxright = max(maxright, height[right]);
            ans += maxright - height[right];
            right--;
        }
    }
    return ans;
}


int main(){
    vector<int> height={0,1,0,2,1,0,1,3,2,1,2,1};
    cout<<trap(height)<<endl;
}