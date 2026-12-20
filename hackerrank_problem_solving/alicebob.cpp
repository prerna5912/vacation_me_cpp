#include<iostream>
using namespace std;
/*
int compareTriplets(int a[], int b[]){
    
    int result[2]={0,0};
    for(int i=0; i<3; i++){
        if (a[i]>b[i]){
            result[0] += 1;
        }
        else if(a[i]<b[i]){
            result[1] += 1;
        }
        else{
            continue;
        }
    }
    return result[2];
}
    */
int main(){
    int a[3], b[3];
    for(int i=0; i<3; i++){
        scanf("%d", &a[i]);
    }
    for(int i=0; i<3; i++){
        scanf("%d", &b[i]);
    }
    int result[2]={0,0};

    for(int i=0; i<3; i++){
        if (a[i]>b[i]){
            result[0] += 1;
        }
        else if(a[i]<b[i]){
            result[1] += 1;
        }
        else{
            continue;
        }
    }

    //show[2] = compareTriplets(a,b);



    for(int i=0; i<2; i++){
        cout<<result[i]<<' ';
    }

}