/* 
first line specifies how many states
second line takes the diff alphabets
third line is the starting state
fourth line specifies the no of final states and followed by those final states
next is trnsition table which has n rows and m columns n is obtained from first line and no of columns are obtained from the no of alphabets

then followed by blank are testcases to test the dfa(- denoted the empty string)
*/




#include<iostream>
#include<string>
using namespace std;
int main(){
    int delta[2][2]={{0,1},{1,0}};
    int start=0;
    int accept=0;
    string s;
    while(getline(cin,s)){
    if(s.empty())
    continue;
    if(s=="-")
    s="";
    int state=start;
    char c;
    for(int i=0;i<(int)s.size();i++){
        c=s.at(i);
        state=delta[state][c-'0'];
    }
    cout<<(state==accept?"yes\n":"no\n");
    
}   
return 0;
}