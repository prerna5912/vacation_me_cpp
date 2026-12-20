#include<iostream>
int main(){
    int h;
    std::cin>>h;
    for(int i=0;i<h;i++){
        for(int sp=1;sp<h-i;sp++){
            std::cout<<" ";
        }
        for(int j=0;j<=i;j++){
            std::cout<<"#";
        }
        std::cout<<std::endl;
        
    }
}