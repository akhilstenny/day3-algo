#include<iostream>
using namespace std;
int main(){
    int n,data;
    cin>>n;
    int array[n+1];
    for(int i=0;i<=n;i++)
    array[i]=0;
    for(int i=0;i<n-1;i++){
        cin>>data;
        array[data]++;
    }
    for(int i=1;i<=n;i++)
    if(array[i]==0){
    cout<<i;
    break;
    }
    return 0;

}