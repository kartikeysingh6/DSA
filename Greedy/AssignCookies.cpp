//455. N Childrens have greed factor (hunger)
//M Cookies are there to be given they have value to satisfy greed
//A hunger of child is satisfied if cookie value >= greed
//Find maximum number of children whose hunger is satisfied

#include<bits/stdc++.h>
using namespace std;

int findContentChildren(vector<int>& g, vector<int>& s) {
    sort(g.begin(),g.end());
    sort(s.begin(),s.end());

    //To pointers one at greed of kids, other at cookies
    int i=0,j=0;
    int satisfied=0;

    while(i<g.size() && j<s.size()){
        if(s[j]>=g[i]){
            satisfied++;
            i++;
            j++;
        }
        else
            j++;    //if we cannot satisfy a kid, move to next bigger cookie 
    }
    return satisfied;
}

int main(){

}