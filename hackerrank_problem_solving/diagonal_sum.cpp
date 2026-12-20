#include<iostream>
#include<cmath>
int main(){
    //std::cout<<"enter full name";
    //std::string name;
    //std::getline(std::cin>> std::ws, name);
    //std::cout<<name;
    int n;
    std::cin>>n;
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            std::cin>>arr[i][j];
        }        
    }
    //std::cout<<"left diagonal\n";
    int sum_l=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                //std::cout<<arr[i][j];
                sum_l+=arr[i][j];
            }
        }
        //std::cout<<std::endl;
        
    }
    //std::cout<<"right diagonal\n";
    int sum_r = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if((i+j)==(n-1)){
                //std::cout<<arr[i][j];
                sum_r+=arr[i][j];
            }
        }
        //std::cout<<std::endl;
    }
    int diff = sum_r - sum_l;
    std::cout<<std::abs(diff);


    
}
