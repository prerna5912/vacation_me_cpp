#include<iostream>
using namespace std;
int main(){
    int target;
    int n;
    int flag =1;
    int k1;
    int k2;
    cin>>target;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    
    //min = *min_element(nums,nums+n);
    //rem = target - [0];
    for(int j=0;j<n;j++){
        int rem = target - nums[j];
        for(int i=0;i<n;i++){
            if(nums[i] == rem){
                flag = 0;
                //cout<<"yes";
                k1=i;
                k2=j;
                cout<<k1<<" "<<k2;
                return 0;
            }
            // else{
            //     continue;
            // }
        }    
    }
    // if (flag==1){
    //     cout<<"no";
    // }
}