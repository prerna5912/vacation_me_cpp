/*
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int m,n;
    cin>>m>>n;
    int a[m];
    int b[n];
    for(int i=0;i<m;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int flag=0;
    int max_a = *max_element(a,a+m);
    int min_b = *min_element(b,b+n);
    for(int k=max_a;k<=min_b;k++){
        for(int i=0,j = 0;i<m && j<n;i++,j++){
            if(((k%a[i])!= 0) || (b[j]%k!=0)){
                //flag=0;
                break;
            }
            if(((k%a[i])==0) && (b[j]%k == 0)){
                flag++;
                continue;
            }
        }
    }
    cout<<flag;

}
*/
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int m,n;
    cin>>m>>n;
    vector<int> a(m);
    vector<int> b(n);
    for(int i=0;i<m;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    bool valid;
    int count=0;
    int max_a = *max_element(a.begin(),a.end());
    int min_b = *min_element(b.begin(),b.end());
    for(int k=max_a;k<=min_b;k++){
        valid = true;

        for(int i=0;i<m;i++){
            if(k%a[i]!=0) valid=false;
             
        }
        if(valid){
            for(int j=0;j<n;j++){
                if(b[j]%k!=0) valid=false;
                
            }
        }
    if(valid==true) count++;
    }
    cout<<count;
    return 0;
    
}