#include<iostream>
using namespace std;
const long long MOD=1000000007LL;
long long mod_pow(long long base,long long exp,long long mod){
        long long res=1;
        base=base%mod;
        while(exp>0){
            if(exp&1) 
            res=(res*base)%mod;
        base=(base*base)%mod;
        exp=exp>>1;
        }
        return res;
    }
int main(){
    long long n;
    if(cin>>n){
        cout<<mod_pow(2,n,MOD);
    }
    return 0;
}