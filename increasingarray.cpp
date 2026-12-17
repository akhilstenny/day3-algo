#include<vector>
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long count=0;
    vector<long long> array(n);
    for(int i=0;i<n;i++){
        cin>>array[i];
        if(i==0)
        continue;
        else{
            if(array[i]<array[i-1]){
            count=count+(array[i-1]-array[i]);
            array[i]=array[i-1];
            }
            else
            continue;
        }
        
    }
    cout<<count;
    return 0;
    
    
}