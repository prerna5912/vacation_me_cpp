#include<iostream>
#include<string>
int main(){
    std::string time_12,time_24;
    std::cin>>time_12;

    std::string time=time_12.substr(2,6);
    int cnv = stoi(time_12.substr(0,2));
    
    std::string mer = time_12.substr(8,2);
    if(mer == "AM"){
        if(cnv==12){
            time_24="00"+time_12.substr(2,6);
            std::cout<<time_24;
            return 0;
        }
        time_24 = time_12.substr(0,8);
        std::cout<<time_24;
        return 0;
    }
    else{
        if(cnv==12){
            time_24 = "12"+time_12.substr(2,6);
            std::cout<<time_24;
            return 0;
        }
        int hrs = (cnv+12);
        std::string s1 = std::to_string(hrs);
        std::cout<<s1+time;
    }


}