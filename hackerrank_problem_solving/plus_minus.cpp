#include<iostream>
int main(){
    int n;
    std::cin>>n;
    int arr[n];
    float pos=0,neg=0,zer=0;
    for(int i=0;i<n;i++){
        std::cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            pos++;
        }
        else if(arr[i]<0){
            neg++;
        }
        else{
            zer++;
        }
    }
    std::cout<<pos/n<<std::endl;
    std::cout<<neg/n<<std::endl;
    std::cout<<zer/n<<std::endl;
}