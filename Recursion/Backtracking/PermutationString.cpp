//Permutation of a string

#include <bits/stdc++.h>
using namespace std;

void perms(int indx, string &inp, set<string> &ans) {
    if (indx == inp.size() - 1) {   //A solution when reached end of string
        ans.insert(inp);
        return;
    }
    for (int i = indx; i < inp.size(); i++) {
        swap(inp[i], inp[indx]);
        perms(indx + 1, inp, ans);
        swap(inp[i], inp[indx]);    //Backtrack
    }
}

int main() {
    string str = "abb";
    set<string> ans;    //Used set to avoid duplicates
    perms(0, str, ans);

    for (const string &s:ans)   //Printout
        cout<<s<< endl;

    return 0;
}
