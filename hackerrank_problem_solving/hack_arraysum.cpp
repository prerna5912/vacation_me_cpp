#include<iostream>
using namespace std;
int array_sum(int ar[], int n ){
    int sum = 0;
    for(int i = 0; i<n; i++){
        sum += ar[i];
    }
    return sum;
}
int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    int ar[n];
    cout<<"enter the elements of array";
    for(int i = 0; i<n; i++){
        cin>>ar[i];
    }
    int sum = array_sum(ar, n);
cout<<"the sum of array elements is:"<<sum;
return 0;
}