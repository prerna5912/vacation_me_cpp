#include<iostream>
using namespace std;
int main(){
    int x1,v1,x2,v2;
    cin>>x1;
    cin>>v1;
    cin>>x2;
    cin>>v2;
    int j1=1,j2=1;
    int pos1=x1,pos2=x2;
   if(x2>x1 && v2>v1){
    cout<<"NO";
    return 0;
   }
   else if(x1>x2 && v1>v2){
    cout<<"NO";
    return 0;
   }
    while(pos1!=pos2){
        pos1=x1+j1*v1;
        pos2=x2+j2*v2;
        j1++;
        j2++;
        if(pos1>pos2){
            //break;
            cout<<"NO";
            return 0;
        }
    }
    
if(j1==j2){
    cout<<"YES";
}
else{
    cout<<"NO";
}
}