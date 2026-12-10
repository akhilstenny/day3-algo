#include<iostream>
using namespace std;
int main(){
    long long n,d;
    cin>>n;
    long long real_sum=0;
    long long sum=n*(n+1)/2;
    for(int i=0;i<n-1;i++){
        cin>>d;
        real_sum=real_sum+d;
    }
    cout<<sum-real_sum;
    return 0;
}