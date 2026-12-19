#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(long long i=1;i<=t;i++){
        long long total=(i*i)*(i*i-1)/2;
        long long attacking =4*(i-1)*(i-2);
        cout<<total-attacking<<"\n";
        

    }
    return 0;
}