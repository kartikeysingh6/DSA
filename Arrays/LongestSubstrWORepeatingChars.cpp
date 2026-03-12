//3. Given a string s, find the length of the longest substring without duplicate characters.
//abcabcbb -> 3 (abc)
//bbbbbbbb -> 1 (b)
//abcaabcdba -> 4(abcd or cdba)

#include<bits/stdc++.h>
using namespace std;

bool isUnique(string &s, int start,int end){
    unordered_map<char,bool> mp;
    for(int i=start;i<=end;i++){
        if(mp[s[i]]==true)
            return false;
        else
            mp[s[i]]=true;
    }
    return true;

}

int LSWRC_BF(string &s){
    int length=1;
    for(int i=0;i<s.length();i++){
        for(int j=i;j<s.length();j++){
            if(isUnique(s,i,j))
                length=max(length,j-i+1);
        }
    }
    return length;
}

int LSWRC_Slide(string &s){
    // v will store the current substring (sliding window)
    // It always contains UNIQUE characters
    vector<char> v;

    // left is the left boundary of the sliding window
    int left = 0;

    // ans stores the maximum length found so far
    int ans = 0;

    // right is the right boundary of the sliding window
    // We expand the window by moving right forward
    for (int right = 0; right < s.size(); right++) {

        // If s[right] already exists in the current window (vector v)
        // we need to shrink the window from the left
        while (count(v.begin(), v.end(), s[right]) > 0) {

            // Remove s[left] from vector v
            // remove(...) shifts matching elements to the end
            // erase(...) actually deletes them from the vector
            v.erase(
                remove(v.begin(), v.end(), s[left]),
                v.end()
            );

            // Move left boundary forward
            left++;
        }

        // Now s[right] is unique in the window
        // Add it to the current substring
        v.push_back(s[right]);

        // Update the answer with the current window length
        // (right - left + 1) is the size of the current window
        ans = max(ans, right - left + 1);
    }

    // Return the maximum length of substring without repeating characters
    return ans;
}

int main(){
    string str="abcaabcdba";
    cout<<LSWRC_BF(str);
}