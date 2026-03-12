//309. We can buy infite stock but cannot hold more than one(can't buy before selling prev)
//Cannot buy/sell on same day or next day

#include<bits/stdc++.h>
using namespace std;

int RecursionBTTBSS(vector<int> &prices, int indx, bool canBuy){
    if(indx>=prices.size())
            return 0;

    int profit=0;
    if (canBuy)
        profit=max(-prices[indx]+RecursionBTTBSS(prices,indx+1,false),0+RecursionBTTBSS(prices,indx+1,true));        
        
    else                                            //index+2 instead of +1 after Selling
        profit=max(+prices[indx]+RecursionBTTBSS(prices,indx+2,true),0+RecursionBTTBSS(prices,indx+1,false));
    
    return profit;
}

    int dp[5002][2];
    int solve(vector<int> &prices,int indx,bool canBuy){
        if(indx>=prices.size())
            return 0;
        if(dp[indx][canBuy]!=-1)
            return dp[indx][canBuy];

        int profit=0;
        if(canBuy)
            profit=max(-prices[indx]+solve(prices,indx+1,false),solve(prices,indx+1,true));
        else                                  //index+2 instead of +1 after Selling
            profit=max(prices[indx]+solve(prices,indx+2,true),solve(prices,indx+1,false));

        return dp[indx][canBuy]=profit;
    }

int main(){
    vector<int> prices={1,2,3,0,2};
    memset(dp,-1,sizeof(dp));
    cout<<RecursionBTTBSS(prices,0,true);
}