#include<iostream>
int main(){
    int n,x;
    std::cin>>n;

    for(int i=0;i<n;i++){
        std::cin>>x;
        if(x<38){
            std::cout<<x;
        }
        else if(x%5 == 0){
            std::cout<<x;
        }
        else if((x+1)%5 == 0){
            std::cout<<x+1;
        }
        else if((x+2)%5 == 0){
            std::cout<<x+2;
        }
        else{
            std::cout<<x;
        }
        std::cout<<std::endl;
    }
}