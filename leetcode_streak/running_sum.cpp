#include<iostream>
#include<vector>
using namespace std;
vector<int> runningSum(vector<int>& nums){
    int n= nums.size();
    vector<int> runsum(nums);  
    // for(vector<int>::iterator it = runsum.begin()+1;it<runsum.end();it++){
    //     *it += *(it-1);
    // }
    for(int i =1;i<n;i++){
        runsum[i]+=runsum[i-1];
    }
}