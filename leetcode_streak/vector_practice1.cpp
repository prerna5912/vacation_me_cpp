#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
  public:
    void add(vector<int>& a, int x) {
        // code here
        a.push_back(x);
    }

    int remove(vector<int>& a) {
        // code here
        if (a.empty()) return -1;
        // return a.erase(a.end()-1);
        int rem_val = a.back();
        a.pop_back();
        return rem_val;
    }

        
    int get(vector<int>& a, int index) {
        // code here
        if (a.empty()) return -1;
        return a.at(index);
    }
        

    void reverse(vector<int>& a) {
        // code here
        if(a.empty()) return;
        for(vector<int>::iterator it1 = a.begin(), it2 = a.end()-1;it1<it2;it1++, it2--){
            
            int temp = *it2;
             *it2 = *it1;
             *it1 = temp;
            
        }
    }

    void sort(vector<int>& a) {
        
        // code here
        std::sort(a.begin(), a.end());
    }

    int size(vector<int>& a) {
        // code here
        return a.size();
    }
};