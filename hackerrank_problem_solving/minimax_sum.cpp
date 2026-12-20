#include<iostream>
int main(){
    long int max,min;
    long int max_sum,min_sum;
    long int arr[5];
    for(int i =0;i<5;i++){
        std::cin>>arr[i];
    }
    max=arr[0];
    min=arr[0];
    for(int i=0;i<5;i++){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    long int sum;
    for(int i=0;i<5;i++){
        sum += arr[i];
    }
    max_sum = sum - min;
    min_sum = sum- max;
    std::cout<<min_sum<<" "<<max_sum;
}