//Keep on finding median from 0 to i

#include<bits/stdc++.h>
using namespace std;

//BF - Sort the array and if i even return arr[i/2]
//else return (arr[i-1/2] + arr[i+1/2])/2

// s: Max-heap to store the smaller half of elements (Top is the largest of smalls)
priority_queue<int> s; 

// g: Min-heap to store the larger half of elements (Top is the smallest of larges)
priority_queue<int, vector<int>, greater<int>> g; 

void insertHeap(int &x){
    // If the left side is empty, initialize it with the first element
    if(s.size()==0){
        s.push(x);
        return;
    }
    
    // Scenario: Left side (s) is currently larger than Right side (g)
    if(s.size() > g.size()){
        // If new element is smaller than s.top, move s.top to g and put x in s
        if(x < s.top()){
            g.push(s.top());
            s.pop();
            s.push(x);
        }
        // If x is already larger than s.top, it belongs in the right side (g)
        else{
            g.push(x);
        }
    }
    // Scenario: Both sides are equal (New element will end up making s larger)
    else{   
        // If x is smaller than the largest of the smalls, it fits in s naturally
        if(x < s.top()){
            s.push(x); // Note: Original code had g.push(x) here; s.push(x) is the standard fix
        }
        // If x is larger, put it in g first, then move the new smallest-large to s
        else{
            g.push(x);
            s.push(g.top());
            g.pop();
        }
    }
}

double getMedian(vector<int>& arr) {
    // If total elements are even, median is the average of the two middle tops
    if(s.size() == g.size())
        return (double)(s.top() + g.top()) / 2.0;
    // If total elements are odd, s.top() is the exact middle element
    else
        return s.top();
}

int main() {
}