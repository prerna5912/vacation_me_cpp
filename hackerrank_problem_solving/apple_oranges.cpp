#include<iostream>
using namespace std;
int main(){
    int a,b,s,t,m,n;
    int count_app=0,count_ora=0;
    cin>>s>>t;
    cin>>a>>b;
    cin>>m>>n;
    int app[m];
    int ora[n];
    for(int i=0;i<m;i++){
        cin>>app[i];
    }
    for(int i=0;i<n;i++){
        cin>>ora[i];
    }
    for(int i=0;i<m;i++){
        if((app[i]+a)>=s && (app[i]+a<=t)){
            count_app++;
        }
    }
    for(int i=0;i<n;i++){
        if((b+ora[i])>=s && (b+ora[i]<=t)){
            count_ora++;
        }
    }
    cout<<count_app<<endl;
    cout<<count_ora;
}