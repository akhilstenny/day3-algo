#include<iostream>
#include<vector>
#include<string>
using namespace std;
int digit(char c){
    if(c=='A')
    return 0;
    if(c=='C')
    return 1;
    if(c=='G')
    return 2;
    if(c=='T')
    return 3;
    return -1;
}
int main(){
    string s;
    cin>>s;
    int count=0;
    int best=0;
    char current_character=s.at(0);
    for(int i=0;i<(int)s.size();i++){
        if(current_character==s.at(i))
        count++;
        else{
            if(count>best)
            best=count;
            current_character=s.at(i);
            count=1;
        }
    }
    if(count>best)
    best=count;
    cout<<best;
    return 0;
}