#include<iostream>
#include<cmath>
int main()
{
    int n;
    std::cin>>n;
    int ar[n];
    long int sum=0;
    for(int i=0;i<n;i++)
    {
        std::cin>>ar[i];
        sum+=ar[i];
    }
    std::cout<<sum;
}
