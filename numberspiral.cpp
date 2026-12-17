#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        long long given_row,given_column;
        cin>>given_row>>given_column;

        long long m=max(given_row,given_column);
        long long ans;

        if(m%2==0){
            if(given_row==m)
            ans=m*m - given_column+1;
            else
            ans=(m-1)*(m-1) + given_row;
        }
        else{
            if(given_column==m)
            ans=m*m - given_row+1;
            else
            ans=(m-1)*(m-1) + given_column;
        }
        cout<<ans<<"\n";
    }
    return 0;

}