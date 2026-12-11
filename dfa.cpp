/*
Line 1: no of states
Line 2: alphabets
Line 3: initial state
Line 4: no of final states followed by those final states
next n lines: transition table of n rows and m columns n is the no of states and m is the no of alphabets
Line 8-13: test cases to test the DFA(- means empty string)

*/


#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    int no_of_states;
    cin>>no_of_states;

    string alphabets;
    cin>>alphabets;
    vector<int> col(256,-1);
    for(int j=0;j<(int)alphabets.size();j++)
    col[(unsigned char)alphabets[j]]=j;


    int start;
    cin>>start;

    int no_of_final_states;
    cin>>no_of_final_states;
    vector<bool> is_accept(no_of_states,false);
    for(int i=0;i<no_of_final_states;i++){
    int f;
    cin>>f;
    is_accept[f]=true;
    }


    vector<vector<int>> delta(no_of_states,vector<int>((int)alphabets.size()));
    for(int i=0;i<no_of_states;i++)
    for(int j=0;j<(int)alphabets.size();j++)
      cin>>delta[i][j];

    
    string test;
    while(getline(cin,test)){
    if(test.empty())
    continue;
    if(test=="-")
    test="";

    int state=start;
    bool valid=true;
    char c;
    for(int i=0;i<(int)test.size();i++){
        c=test.at(i);
        int idx=col[(unsigned char)c];
        if(idx==-1){
            valid=false;
            break;
        }
        state=delta[state][idx];
    }
    if(valid && is_accept[state])
    cout<<"yes\n";
    else
    cout<<"no\n";
    }
return 0;
}