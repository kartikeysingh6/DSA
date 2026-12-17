//875. Koko Eating Bananas

#include<bits/stdc++.h>
using namespace std;

bool isValid(vector<int>& piles, int h, int mx){
        int hrs=0;
        for(const int &i:piles){
            hrs+=ceil(1.0*i/mx);
            if(hrs>h)
                return false;
        }
        return true;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        if(h<piles.size())  return -1;
        
        int maxi=piles[0];
        for(const int &i:piles)
            maxi=max(maxi,i);
    
        if(piles.size()==h) return maxi;

        int l=1, r=maxi;
        int ans=-1;
        while(l<=r){
            int mid= l+(r-l)/2;
            cout<<"Testing for "<<mid<<endl;
            if(isValid(piles,h,mid)){
                ans=mid;
                r=mid-1;
            }
            else
                l=mid+1;
        }
        return ans;
    }
